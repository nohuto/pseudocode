/*
 * XREFs of sub_1801E10D0 @ 0x1801E10D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E1440 @ 0x1801E1440 (sub_1801E1440.c)
 *     sub_1805237AC @ 0x1805237AC (sub_1805237AC.c)
 *     sub_18052388C @ 0x18052388C (sub_18052388C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801E10D0(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  signed int v8; // ebx
  int v9; // eax
  _BYTE v11[72]; // [rsp+20h] [rbp-A9h] BYREF
  _BYTE *v12; // [rsp+68h] [rbp-61h]
  int v13; // [rsp+70h] [rbp-59h]
  _BYTE v14[72]; // [rsp+80h] [rbp-49h] BYREF
  _BYTE *v15; // [rsp+C8h] [rbp-1h]
  int v16; // [rsp+D0h] [rbp+7h]

  v8 = -2147418113;
  if ( *(_QWORD *)(a1 + 80) )
  {
    v14[0] = 0;
    v15 = v14;
    v16 = 65;
    v11[0] = 0;
    v12 = v11;
    v13 = 65;
    v8 = -2147024882;
    sub_1805237AC(v14);
    if ( (int)sub_18052388C(v14, a2) >= 0 )
    {
      sub_1805237AC(v11);
      if ( (int)sub_18052388C(v11, a4) >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD, _BYTE *))(a1 + 80))(v15, a3, v12);
        if ( (unsigned int)sub_1801E1440(a1 - 48, v9) )
        {
          v8 = *(_DWORD *)(a1 + 120);
          if ( v8 > 0 )
            v8 = (unsigned __int16)v8 | 0x80070000;
          *(_DWORD *)(a1 + 120) = 0;
        }
        else
        {
          v8 = 0;
        }
      }
    }
    sub_1805237AC(v11);
    sub_1805237AC(v14);
  }
  return (unsigned int)v8;
}
