/*
 * XREFs of CreateItemFromUserInput @ 0x180478B4C
 * Callers:
 *     ?_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18019D948 (-_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     SetDefaultShellPath @ 0x1800CB450 (SetDefaultShellPath.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateItemFromUserInput(__int64 a1, CShellUrl *a2, void **a3)
{
  HRESULT Instance; // ebx
  int v6; // eax
  CShellUrl *v8; // [rsp+48h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellUrl, 0LL, 1u, &GUID_4f33718d_bae1_4f9b_96f2_d2a16e683346, (LPVOID *)&v8);
  if ( Instance >= 0 )
  {
    SetDefaultShellPath(v8);
    v6 = (*(__int64 (__fastcall **)(CShellUrl *, _QWORD))(*(_QWORD *)v8 + 184LL))(v8, 0LL);
    Instance = (*(__int64 (__fastcall **)(CShellUrl *, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a1, v6 | 0x85u);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(CShellUrl *, LPCITEMIDLIST *))(*(_QWORD *)v8 + 56LL))(v8, &pidl);
      if ( Instance >= 0 )
      {
        Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__fastcall **)(CShellUrl *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
