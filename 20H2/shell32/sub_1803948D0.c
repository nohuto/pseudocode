/*
 * XREFs of sub_1803948D0 @ 0x1803948D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18039842C @ 0x18039842C (sub_18039842C.c)
 *     sub_180558A40 @ 0x180558A40 (sub_180558A40.c)
 */

__int64 __fastcall sub_1803948D0(__int64 a1, __int128 *a2)
{
  int v3; // edx
  HRESULT v4; // ebx
  int v5; // r8d
  __int64 v6; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF

  v4 = CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638AC0, &ppv);
  if ( v4 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x79u, (__int64)&unk_180638AE0, v4);
  }
  else
  {
    v9 = *a2;
    v6 = v9;
    if ( !(_QWORD)v9 )
      v6 = *((_QWORD *)&v9 + 1);
    if ( !v6 )
      v4 = sub_180558A40(&v9);
    if ( v4 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x78u, (__int64)&unk_180638AE0, v4);
    }
    else
    {
      v4 = sub_18039842C((unsigned int)&v9, v3, v5, (unsigned int)&sub_1803986D0, (__int64)ppv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
