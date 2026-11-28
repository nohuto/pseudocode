/*
 * XREFs of sub_1800C8480 @ 0x1800C8480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C8480(__int64 a1, _WORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rcx
  int v4; // ebx
  _WORD *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-448h] BYREF
  _BYTE v8[1048]; // [rsp+40h] [rbp-438h] BYREF
  int v9; // [rsp+458h] [rbp-20h]
  int v10; // [rsp+45Ch] [rbp-1Ch]

  v2 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32);
  if ( v2 && a2 && *a2 && ((v5 = (_WORD *)((char *)a2 + (unsigned __int16)*a2)) == 0LL || !*v5) )
  {
    v4 = (**v2)(v2, &stru_1805FCC08, &v7);
    if ( v4 >= 0 )
    {
      memset(v8, 0, sizeof(v8));
      v9 = 16;
      v10 = 16389;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _WORD *, _BYTE *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, a2, v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
