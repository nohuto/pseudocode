/*
 * XREFs of sub_1803931F0 @ 0x1803931F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803932C4 @ 0x1803932C4 (sub_1803932C4.c)
 *     sub_180396824 @ 0x180396824 (sub_180396824.c)
 *     sub_180558A40 @ 0x180558A40 (sub_180558A40.c)
 */

__int64 __fastcall sub_1803931F0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_180558A40(v8);
  if ( v4 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x82u, (__int64)&unk_180638AE0, v4);
  }
  else
  {
    LOBYTE(v5) = 1;
    v4 = sub_180396824(a1, v8, v5, &v7, 0LL);
    if ( !v4 )
    {
      v4 = sub_1803932C4(v7, 0LL, a2, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
