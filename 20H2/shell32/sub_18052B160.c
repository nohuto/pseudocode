/*
 * XREFs of sub_18052B160 @ 0x18052B160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052A950 @ 0x18052A950 (sub_18052A950.c)
 */

__int64 __fastcall sub_18052B160(__int64 a1)
{
  int v3; // edi
  __int64 v4; // [rsp+40h] [rbp-18h]

  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  v3 = sub_18052A950(a1);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 88) + 104LL) + 96LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
           *(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL),
           *(_QWORD *)(a1 + 96));
    if ( v3 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 96));
      *(_QWORD *)(a1 + 96) = v4;
    }
  }
  return (unsigned int)v3;
}
