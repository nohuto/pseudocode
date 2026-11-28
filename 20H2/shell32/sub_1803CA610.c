/*
 * XREFs of sub_1803CA610 @ 0x1803CA610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CB9BC @ 0x1803CB9BC (sub_1803CB9BC.c)
 */

__int64 __fastcall sub_1803CA610(__int64 a1, IPropertyBag *a2, __int64 a3)
{
  HRESULT v6; // edi
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  DWORD value; // [rsp+38h] [rbp-30h] BYREF

  sub_1803CB9BC(a1 - 64);
  v6 = SHCoCreateInstance_0(0LL, &stru_180601F00, 0LL, &stru_1805F36A0, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, IPropertyBag *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a2, a3);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_1805F6628, a1 + 112);
      if ( PSPropertyBag_ReadDWORD(a2, L"Attributes", &value) >= 0 )
        *(_DWORD *)(a1 + 148) = value;
      if ( PSPropertyBag_ReadDWORD(a2, L"ResolveLinkFlags", &value) >= 0 )
        *(_DWORD *)(a1 + 168) = value;
      if ( PSPropertyBag_ReadGUID(a2, L"CLSID", (GUID *)(a1 + 152)) < 0 )
        *(CLSID *)(a1 + 152) = CLSID_FolderShortcut;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
