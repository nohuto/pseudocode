/*
 * XREFs of AppXGetPackageSid @ 0x180023D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003E9C4 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003EBD0 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003F798 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *v5; // rdi
  int v6; // eax
  PVOID *v7; // rbx
  unsigned int v8; // esi
  int PackageInformationForCreateProcess; // eax
  PVOID v10; // rcx
  HKEY v11; // rcx
  int v13; // [rsp+20h] [rbp-50h]
  int v14; // [rsp+20h] [rbp-50h]
  void *v15; // [rsp+40h] [rbp-30h] BYREF
  PVOID v16; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-20h] BYREF
  char v18[8]; // [rsp+60h] [rbp-10h] BYREF
  PVOID P; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  PVOID v21; // [rsp+A8h] [rbp+38h] BYREF
  int v22; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+48h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v3 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v17);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBF,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v3,
      v13);
    return v4;
  }
  else
  {
    v5 = 0LL;
    v21 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    v6 = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v21);
    v7 = (PVOID *)v21;
    v8 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        v13);
    }
    else
    {
      PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                             (AppXMiniRepository *)v21,
                                             (const struct Common::COMMON_STRING *)v17,
                                             (struct Common::COMMON_STRING *)v18,
                                             &v15,
                                             &v23,
                                             &v22,
                                             (struct _SID_AND_ATTRIBUTES **)&v16,
                                             (unsigned int *)&v21);
      v8 = PackageInformationForCreateProcess;
      if ( PackageInformationForCreateProcess < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD1,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)PackageInformationForCreateProcess,
          v14);
        v5 = v15;
      }
      else
      {
        Common::GlobalHeap::Free(P);
        v8 = 0;
        *a2 = v15;
      }
    }
    Common::GlobalHeap::Free(v16);
    if ( v7 )
    {
      Common::GlobalHeap::Free(v7[1]);
      v10 = v7[3];
      v7[1] = 0LL;
      Common::GlobalHeap::Free(v10);
      v11 = (HKEY)*v7;
      v7[3] = 0LL;
      *((_DWORD *)v7 + 4) = 0;
      if ( (unsigned __int64)v11 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v11);
      Common::GlobalHeap::Free(v7);
    }
    Common::GlobalHeap::Free(v5);
    return v8;
  }
}
