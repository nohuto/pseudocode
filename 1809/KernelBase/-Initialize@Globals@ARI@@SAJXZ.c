/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B3CC
 * Callers:
 *     KernelBaseDllInitialize @ 0x18001B7D0 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18000B54C (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800173C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001A38C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001FC34 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001FC64 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::Initialize(__int64 a1, void *a2)
{
  struct _PEB *v2; // rax
  unsigned int v3; // esi
  unsigned __int16 *v4; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r14
  BOOLEAN BitField; // dl
  unsigned int *PackageDependencyData; // rcx
  char v8; // al
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned __int16 **v14; // r9
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // rdx
  void **v19; // [rsp+28h] [rbp-E0h] BYREF
  void **v20[2]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  _WORD v22[128]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v2 = NtCurrentPeb();
  v3 = 0;
  v4 = 0LL;
  v19 = 0LL;
  ProcessParameters = v2->ProcessParameters;
  BitField = v2->BitField;
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  if ( (BitField & 0x10) != 0 && PackageDependencyData == (unsigned int *)5 )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    if ( PackageDependencyData )
    {
      v17 = PackageDependencyData[2];
      goto LABEL_12;
    }
  }
  LOBYTE(a2) = BitField & 0x12;
  if ( (_BYTE)a2 == 18 || v8 )
  {
    *(_OWORD *)v20 = 0LL;
    v9 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
           (ARI::ProcessToken::AutoSysAppId *)v20,
           (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
    v10 = v9;
    if ( v9 )
    {
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80070000;
    }
    else
    {
      v11 = (unsigned __int16 *)v20[1][4];
      v12 = *v11 >> 1;
      if ( (unsigned int)(v12 + 1) > 0x80 )
      {
        v10 = -2147024774;
      }
      else
      {
        v13 = v12;
        memcpy_0(v22, *((const void **)v11 + 1), 2 * v12);
        v22[v13] = 0;
        v15 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v22, (const unsigned __int16 *)&v19, v14);
        v10 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3B,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v15,
            (int)v19);
          v4 = (unsigned __int16 *)v19;
        }
        else
        {
          v4 = (unsigned __int16 *)v19;
          v16 = ARI::DependencyMiniRepository::Open(
                  (ARI::DependencyMiniRepository *)v19,
                  (const unsigned __int16 *)&v21,
                  (unsigned __int64 *)&ProcessParameters->PackageDependencyData,
                  0LL,
                  v19);
          v10 = v16;
          if ( v16 >= 0 )
          {
            ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v20);
            PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
            v17 = v21;
LABEL_12:
            v3 = ARI::Globals::Initialize(
                   (const struct ARI::DependencyMiniRepository::_HEADER *)PackageDependencyData,
                   v17,
                   v4);
            goto LABEL_14;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3C,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v16,
            (int)v19);
        }
      }
    }
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v20);
    v3 = v10;
  }
LABEL_14:
  ARI::Free((ARI *)v4, a2);
  return v3;
}
