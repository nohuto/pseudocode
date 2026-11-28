/*
 * XREFs of AppXGetPackageCapabilities @ 0x180023A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180023E54 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800376EC (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003E9C4 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003EBD0 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18003F798 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 */

__int64 __fastcall AppXGetPackageCapabilities(unsigned __int16 *a1, int *a2, _QWORD *a3, int *a4)
{
  int *v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  PVOID v8; // rdi
  int v9; // eax
  PVOID *v10; // rbx
  int v11; // esi
  int PackageInformationForCreateProcess; // eax
  int v13; // eax
  int v14; // r12d
  int v15; // r15d
  unsigned int v16; // edi
  unsigned int v17; // esi
  struct _SID_AND_ATTRIBUTES **v18; // r14
  int v19; // eax
  unsigned int v20; // r8d
  int v21; // r9d
  unsigned int v22; // r8d
  int v23; // r9d
  unsigned int v24; // r8d
  int v25; // r9d
  PVOID v26; // rax
  PVOID v27; // rcx
  HKEY v28; // rcx
  int v30; // [rsp+28h] [rbp-89h]
  int v31; // [rsp+28h] [rbp-89h]
  void **v32; // [rsp+28h] [rbp-89h]
  void **v33; // [rsp+38h] [rbp-79h]
  void **v34; // [rsp+68h] [rbp-49h] BYREF
  void **v35; // [rsp+70h] [rbp-41h] BYREF
  PVOID P; // [rsp+78h] [rbp-39h] BYREF
  DWORD pulDeviceFamily; // [rsp+80h] [rbp-31h] BYREF
  int v38; // [rsp+84h] [rbp-2Dh]
  PVOID v39; // [rsp+88h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-21h]
  HLOCAL v41; // [rsp+98h] [rbp-19h] BYREF
  HLOCAL v42; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int v43; // [rsp+A8h] [rbp-9h] BYREF
  PVOID v44; // [rsp+B0h] [rbp-1h] BYREF
  char v45[8]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v46; // [rsp+C0h] [rbp+Fh]
  char v47[8]; // [rsp+C8h] [rbp+17h] BYREF
  PVOID v48; // [rsp+D0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v5 = a2;
  if ( !a3 || !a1 || !a4 || !a2 )
    return 2147942487LL;
  v6 = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v45);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xED,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v6,
      v30);
    return v7;
  }
  v44 = 0LL;
  v39 = 0LL;
  P = 0LL;
  v8 = 0LL;
  v43 = 0;
  v42 = 0LL;
  v34 = 0LL;
  v41 = 0LL;
  hMem = 0LL;
  v35 = 0LL;
  v38 = 0;
  v9 = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v39);
  v10 = (PVOID *)v39;
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v9,
      v30);
    goto LABEL_17;
  }
  PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                         (AppXMiniRepository *)v39,
                                         (const struct Common::COMMON_STRING *)v45,
                                         (struct Common::COMMON_STRING *)v47,
                                         &v44,
                                         &v43,
                                         (int *)&v35 + 1,
                                         (struct _SID_AND_ATTRIBUTES **)&P,
                                         (unsigned int *)&v39);
  v11 = PackageInformationForCreateProcess;
  if ( PackageInformationForCreateProcess < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x108,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)PackageInformationForCreateProcess,
      v31);
    goto LABEL_25;
  }
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 4 )
  {
    v33 = (void **)&v35;
    v32 = (void **)((char *)&v34 + 4);
    v13 = QueryApplicationCapabilitiesEx(v46, &v42, &v34, &v41);
    v11 = v13;
    if ( v13 != -2147024444 )
    {
      if ( v13 >= 0 )
      {
        v14 = HIDWORD(v35);
        if ( v38 == 2 )
          v14 = 1;
        v15 = (_DWORD)v34 + HIDWORD(v34) + (_DWORD)v35;
        if ( v15 )
        {
          v16 = (unsigned int)hMem;
          v17 = (unsigned int)v41;
          v18 = (struct _SID_AND_ATTRIBUTES **)v42;
          Common::GlobalHeap::Free(P);
          P = 0LL;
          LODWORD(v33) = (_DWORD)v35;
          LODWORD(v32) = HIDWORD(v34);
          v19 = ReservedForLocalUse::ReallocateCapabilityArray(
                  (ReservedForLocalUse *)&P,
                  v18,
                  (void **)(unsigned int)v34,
                  v17,
                  v32,
                  v16,
                  v33,
                  0);
          v5 = a2;
          v11 = v19;
          ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v42, (void **)(unsigned int)v34, v20, v21);
          ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)v41, (void **)HIDWORD(v34), v22, v23);
          ReservedForLocalUse::FreeSidsInSidArray((ReservedForLocalUse *)hMem, (void **)(unsigned int)v35, v24, v25);
        }
        if ( v11 >= 0 )
          goto LABEL_16;
      }
LABEL_25:
      v8 = P;
      goto LABEL_17;
    }
  }
  v14 = HIDWORD(v35);
  v15 = (int)v39;
LABEL_16:
  Common::GlobalHeap::Free(v48);
  v26 = P;
  *v5 = v14;
  v8 = 0LL;
  v11 = 0;
  *a3 = v26;
  *a4 = v15;
LABEL_17:
  LocalFree(hMem);
  LocalFree(v41);
  LocalFree(v42);
  Common::GlobalHeap::Free(v8);
  if ( v10 )
  {
    Common::GlobalHeap::Free(v10[1]);
    v27 = v10[3];
    v10[1] = 0LL;
    Common::GlobalHeap::Free(v27);
    v28 = (HKEY)*v10;
    v10[3] = 0LL;
    *((_DWORD *)v10 + 4) = 0;
    if ( (unsigned __int64)v28 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v28);
    Common::GlobalHeap::Free(v10);
  }
  Common::GlobalHeap::Free(v44);
  return (unsigned int)v11;
}
