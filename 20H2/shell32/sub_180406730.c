/*
 * XREFs of sub_180406730 @ 0x180406730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021242C @ 0x18021242C (sub_18021242C.c)
 */

__int64 __fastcall sub_180406730(__int64 a1)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-30h] BYREF

  v1 = 1;
  if ( (*(int (__fastcall **)(__int64, IID *, __int64 *))(*(_QWORD *)(a1 - 8) + 128LL))(a1 - 8, &stru_1805FE420, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v4 + 40LL))(v4, &propvarIn) >= 0 )
    {
      if ( propvarIn.vt >= 2u )
      {
        if ( !sub_18021242C(&propvarIn) || (v2 = PropVariantToStringWithDefault(&propvarIn, &pszStart), lstrlenW(v2)) )
          v1 = 0;
      }
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
