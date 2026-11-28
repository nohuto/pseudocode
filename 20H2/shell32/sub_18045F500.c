/*
 * XREFs of sub_18045F500 @ 0x18045F500
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 *     sub_18045F2F4 @ 0x18045F2F4 (sub_18045F2F4.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180292408 @ 0x180292408 (sub_180292408.c)
 *     sub_180292464 @ 0x180292464 (sub_180292464.c)
 *     sub_18045DA68 @ 0x18045DA68 (sub_18045DA68.c)
 *     sub_18045F88C @ 0x18045F88C (sub_18045F88C.c)
 *     sub_180461050 @ 0x180461050 (sub_180461050.c)
 */

__int64 __fastcall sub_18045F500(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 *a6)
{
  int v10; // ebx
  unsigned int v11; // ecx
  _BYTE *v13; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-48h] BYREF

  if ( sub_180292464(a6, 32) )
  {
    v10 = 0;
    do
    {
      if ( *a6 )
        v11 = *(_DWORD *)*a6;
      else
        v11 = 0;
      if ( v11 >= *(_DWORD *)(a1 + 148)
        || (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &pv,
             v16,
             v13) )
      {
        break;
      }
      v10 = sub_180461050(a1);
      if ( v10 >= 0 )
      {
        v13 = v15;
        v10 = sub_18045DA68(a3, &pv);
        if ( v10 >= 0 )
        {
          if ( a5 )
            sub_18045F88C(a1, a3, v15, a4, v15);
          v10 = sub_180292408(a6, v15, 0LL);
        }
      }
      CoTaskMemFree(pv);
    }
    while ( v10 >= 0 );
    if ( v10 < 0 )
      sub_180006ADC((void **)a6);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
