/*
 * XREFs of AppXGetPackageSid @ 0x180020250
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180020394 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180045B74 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, void **a2)
{
  int v3; // eax
  bool v4; // dl
  unsigned int v5; // ebx
  void *v6; // rdi
  int v7; // eax
  PVOID *v8; // rbx
  unsigned int v9; // esi
  int PackageInformationForCreateProcess; // eax
  PVOID v11; // rcx
  HKEY v12; // rcx
  void *v14; // [rsp+40h] [rbp-30h] BYREF
  PVOID v15; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-20h] BYREF
  char v17[8]; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PVOID v20; // [rsp+A8h] [rbp+38h] BYREF
  int v21; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+B8h] [rbp+48h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v16);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD8,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
  else
  {
    v6 = 0LL;
    v20 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v7 = AppXMiniRepository::Open(0LL, v4, (struct AppXMiniRepository **)&v20);
    v8 = (PVOID *)v20;
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                             (AppXMiniRepository *)v20,
                                             (const struct Common::COMMON_STRING *)v16,
                                             (struct Common::COMMON_STRING *)v17,
                                             &v14,
                                             &v22,
                                             &v21,
                                             (struct _SID_AND_ATTRIBUTES **)&v15,
                                             (unsigned int *)&v20);
      v9 = PackageInformationForCreateProcess;
      if ( PackageInformationForCreateProcess < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)PackageInformationForCreateProcess);
        v6 = v14;
      }
      else
      {
        Common::GlobalHeap::Free(P);
        v9 = 0;
        *a2 = v14;
      }
    }
    Common::GlobalHeap::Free(v15);
    if ( v8 )
    {
      Common::GlobalHeap::Free(v8[1]);
      v11 = v8[3];
      v8[1] = 0LL;
      Common::GlobalHeap::Free(v11);
      v12 = (HKEY)*v8;
      v8[3] = 0LL;
      *((_DWORD *)v8 + 4) = 0;
      if ( (unsigned __int64)v12 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v12);
      Common::GlobalHeap::Free(v8);
    }
    Common::GlobalHeap::Free(v6);
    return v9;
  }
}
