/*
 * XREFs of sub_1800D1A3C @ 0x1800D1A3C
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D0C98 @ 0x1800D0C98 (sub_1800D0C98.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800D20D0 (SHSetTemporaryPropertyForItem.c)
 *     sub_1800D2190 @ 0x1800D2190 (sub_1800D2190.c)
 *     sub_1800D2330 @ 0x1800D2330 (sub_1800D2330.c)
 *     sub_18010608C @ 0x18010608C (sub_18010608C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800D1A3C(__int64 a1)
{
  void **ppv; // r14
  HRESULT Instance_0; // edi
  bool v5; // bl
  bool v6; // bl
  bool v7; // bl
  PROPVARIANT propvar; // [rsp+30h] [rbp-30h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  ppv = (void **)(a1 + 496);
  sub_18001DEC0((__int64 *)(a1 + 496));
  Instance_0 = SHCoCreateInstance_0(0LL, &stru_180600E70, 0LL, &stru_1805F5510, ppv);
  if ( Instance_0 >= 0 )
  {
    v10 = 0LL;
    sub_18001DEC0(&v10);
    if ( (int)sub_1800D2190(0) < 0 )
      goto LABEL_8;
    psi = 0LL;
    Instance_0 = sub_18010608C(ppv, &psi);
    if ( Instance_0 >= 0 )
      Instance_0 = ((__int64 (__fastcall *)(IShellItem *, __int64))psi->lpVtbl->GetDisplayName)(psi, v10);
    sub_18001D3AC((__int64 *)&psi);
    if ( Instance_0 < 0 )
    {
LABEL_8:
      Instance_0 = 0;
      if ( (int)sub_1800D2330(a1) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v5 = SHSetTemporaryPropertyForItem(*(IShellItem **)(a1 + 520), &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v5 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *(_QWORD *)(a1 + 520));
      }
      if ( (int)sub_1800D0C98(a1) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v7 = SHSetTemporaryPropertyForItem(*(IShellItem **)(a1 + 504), &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v7 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *(_QWORD *)(a1 + 504));
      }
      psi = 0LL;
      sub_18001DEC0((__int64 *)&psi);
      if ( SHGetKnownFolderItem_0(&stru_1805FCED8, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, (void **)&psi) >= 0 )
      {
        propvar.vt = 11;
        propvar.iVal = -1;
        v6 = SHSetTemporaryPropertyForItem(psi, &propkey, &propvar) >= 0;
        PropVariantClear(&propvar);
        if ( v6 )
          (*(void (__fastcall **)(void *, IShellItem *))(*(_QWORD *)*ppv + 40LL))(*ppv, psi);
      }
      sub_18001DEC0((__int64 *)&psi);
    }
    sub_18001DEC0(&v10);
  }
  return (unsigned int)Instance_0;
}
