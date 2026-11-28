/*
 * XREFs of sub_1803DDF50 @ 0x1803DDF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802948FC @ 0x1802948FC (sub_1802948FC.c)
 *     sub_1803DB0A8 @ 0x1803DB0A8 (sub_1803DB0A8.c)
 *     sub_1803DDED4 @ 0x1803DDED4 (sub_1803DDED4.c)
 *     sub_1803DF51C @ 0x1803DF51C (sub_1803DF51C.c)
 *     sub_1803E3630 @ 0x1803E3630 (sub_1803E3630.c)
 *     sub_1803E3994 @ 0x1803E3994 (sub_1803E3994.c)
 *     sub_1803E6394 @ 0x1803E6394 (sub_1803E6394.c)
 *     sub_1803E64F0 @ 0x1803E64F0 (sub_1803E64F0.c)
 *     sub_1803E662C @ 0x1803E662C (sub_1803E662C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DDF50(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v4; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // eax
  int v13; // ebx
  unsigned int v14; // r15d
  int v15; // ebx
  int v16; // eax
  unsigned int v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  if ( (int)sub_1803DDED4((_QWORD *)(a1 + 280), a2, &v19) < 0
    || (int)sub_1803DB0A8(&v19, (__int64 *)&v21) < 0
    || (v8 = (**v21)(v21, &stru_1805F4598, a3), v8 < 0) )
  {
    v9 = *(_DWORD *)(a1 + 332);
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        v12 = *(_DWORD *)(a1 + 328);
        if ( v12 <= v4 )
        {
          if ( v9 + v12 - 1 >= v4 )
          {
            v8 = 0;
            *a3 = 0LL;
            goto LABEL_32;
          }
          v4 -= v9;
        }
      }
    }
    else
    {
      v10 = v9 + v4;
      if ( *(_DWORD *)(a1 + 328) >= v4 )
        v10 = v4;
      v4 = v10;
    }
    v8 = sub_1803E3630(a1, &v20);
    if ( v8 >= 0 )
    {
      v6 = v20;
      if ( v20 == *(_DWORD *)(a1 + 324) )
      {
        v11 = v4;
LABEL_30:
        v16 = sub_1803E3994(a1, v6, v11, a3);
        goto LABEL_31;
      }
      if ( *(_QWORD *)(a1 + 184) )
        v8 = 0;
      else
        v8 = sub_1802948FC(2147500037LL);
      if ( v8 >= 0 )
      {
        v13 = sub_1803DF51C(*(_QWORD *)(a1 + 184), v4, v7, &v18);
        v14 = v18;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x40) != 0 )
          sub_1803E64F0(*((_QWORD *)off_1806D3008 + 2), 17LL, v20, a1, v4, v20, v18);
        v15 = v13 - 1;
        if ( !v15 )
        {
          v11 = v14;
          v6 = v20;
          goto LABEL_30;
        }
        if ( v15 != 1 )
        {
          v16 = sub_1802948FC(2147500037LL);
          *a3 = 0LL;
LABEL_31:
          v8 = v16;
          goto LABEL_32;
        }
        v8 = 0;
        *a3 = 0LL;
        if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 )
          goto LABEL_35;
        if ( (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1803E6394(*((_QWORD *)off_1806D3008 + 2), 18LL, &unk_18063AD28, a1);
      }
    }
  }
LABEL_32:
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x40) != 0 )
    sub_1803E662C(*((_QWORD *)off_1806D3008 + 2), v6, v7, a1, v4, *a3);
LABEL_35:
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  sub_18001D3AC((__int64 *)&v21);
  return (unsigned int)v8;
}
