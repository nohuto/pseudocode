/*
 * XREFs of sub_1803A3CE0 @ 0x1803A3CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033E88 @ 0x180033E88 (sub_180033E88.c)
 *     sub_180033EC0 @ 0x180033EC0 (sub_180033EC0.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0808 @ 0x1800B0808 (sub_1800B0808.c)
 *     sub_1800BB770 @ 0x1800BB770 (sub_1800BB770.c)
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A3CE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // esi
  __int64 v5; // r8
  _DWORD *v6; // rax
  __int64 v7; // rbx
  __int64 i; // rdi
  int *v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  _DWORD *v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622860, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v15);
  v4 = sub_18004C280();
  if ( v4 >= 0 )
  {
    v6 = sub_180040F50(0x48uLL);
    v14 = v6;
    v7 = (__int64)v6;
    if ( v6 )
    {
      v6[4] = 1;
      *(_QWORD *)v6 = off_18058AD78;
      *((_QWORD *)v6 + 1) = off_18058AD50;
      *((_QWORD *)v6 + 7) = 0LL;
      *((_QWORD *)v6 + 8) = 0LL;
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 6) = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 && (int)sub_180033E88(v7) >= 0 )
    {
      do
      {
        dword_1806DB950 = 1;
        if ( (int)sub_1800BB7F4(v7) >= 0 )
        {
          for ( i = 0LL; ; ++i )
          {
            v9 = *(int **)(v7 + 64);
            v10 = v9 ? *v9 : 0;
            if ( i >= v10 )
              break;
            v11 = sub_1800A7B40(v9, i);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v12 = sub_1800BB770(v7);
        sub_1800B0808(v12 != 0);
        SHChangeNotify(0, 0x3000u, 0LL, 0LL);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&dword_1806DB950, 0, 1) & 2) != 0 );
      sub_180033EC0((volatile signed __int32 *)v7);
    }
  }
  if ( !v4 )
    CoUninitialize();
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v3, &stru_180620BC0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)&v14);
  return 0LL;
}
