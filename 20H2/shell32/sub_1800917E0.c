/*
 * XREFs of sub_1800917E0 @ 0x1800917E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180070598 @ 0x180070598 (sub_180070598.c)
 *     sub_180072CF4 @ 0x180072CF4 (sub_180072CF4.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180074478 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_180075D64 @ 0x180075D64 (sub_180075D64.c)
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_180091518 @ 0x180091518 (sub_180091518.c)
 *     sub_180093E5C @ 0x180093E5C (sub_180093E5C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB098 @ 0x1801EB098 (sub_1801EB098.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800917E0(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // ebp
  IUnknown *v5; // rsi
  int v6; // eax
  unsigned int v7; // r8d
  __int64 v8; // rdx
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  if ( !*(_DWORD *)(a1 + 552) )
  {
    v4 = 0;
    v5 = (IUnknown *)(a1 - 352);
    if ( (a2 & 0x10) != 0 )
    {
      v6 = sub_18006C028(*(_QWORD *)(a1 + 952));
      v4 = sub_180091518((__int64)v5, v6);
    }
    if ( (v2 & 0x40) != 0 )
      std::numpunct<unsigned short>::_Init((__int64)v5);
    if ( (v2 & 0x380) != 0 )
    {
      v7 = (v2 >> 7) & 1 | 2;
      if ( (v2 & 0x100) == 0 )
        v7 = (v2 >> 7) & 1;
      v8 = v7 | 4;
      if ( (v2 & 0x200) == 0 )
        v8 = v7;
      sub_180075D64((__int64)v5, v8);
    }
    if ( (v2 & 4) != 0 && (unsigned int)sub_180070598(*(_QWORD *)(a1 + 952)) )
      LOWORD(v2) = v2 & 0xFFFB;
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)sub_180072CF4((__int64)v5) || !(unsigned int)sub_1801EB098(*(_QWORD *)(a1 + 952)) )
      {
        if ( (v2 & 0xC) != 0 )
          sub_180093E5C(v5);
        sub_180089470(v5, 0, 0, *(_DWORD *)(a1 + 524));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v10 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 880);
      if ( v10 )
      {
        v12 = 0LL;
        if ( (**v10)(v10, &unk_180627550, &v12) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 952) + 264LL))(
                 *(_QWORD *)(a1 + 952),
                 &unk_1805F7648,
                 &v11) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v11);
          sub_1800E2310(&v11);
        }
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return 0LL;
}
