/*
 * XREFs of sub_1803DA0F4 @ 0x1803DA0F4
 * Callers:
 *     sub_1803D9CE4 @ 0x1803D9CE4 (sub_1803D9CE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DC4E8 @ 0x1803DC4E8 (sub_1803DC4E8.c)
 *     sub_1803E198C @ 0x1803E198C (sub_1803E198C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DA0F4(_QWORD **a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rbx
  _QWORD *v8; // r15
  _QWORD *i; // r14
  unsigned int v10; // eax
  int MatchingRestrictedErrorInfo; // ebx
  _QWORD v13[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF

  v5 = 0;
  v6 = 0;
  v13[0] = 0LL;
  sub_1803DC4E8(v13);
  v7 = v13[0];
  v8 = *(_QWORD **)(v13[0] + 32LL);
  for ( i = *(_QWORD **)(v13[0] + 16LL); i != *(_QWORD **)(v7 + 24); ++i )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*i + 24LL))(
            *i,
            (**a1 + 16LL) & -(__int64)(**a1 != 0LL),
            *a1[1]);
    v6 = v10;
    if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 || v10 == -2147418105 || v10 == -2147418094 )
    {
      RoTransformError(v10, 0LL, 0LL);
      sub_1803E198C(a3, *i);
      v6 = 0;
    }
    if ( (v6 & 0x80000000) != 0 )
    {
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v13[1] = *v8;
        v14 = 0LL;
        sub_18001D3AC(&v14);
        MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v6, &v14);
        if ( MatchingRestrictedErrorInfo >= 0 )
          MatchingRestrictedErrorInfo = RoReportFailedDelegate(*i, v14);
        sub_18001D3AC(&v14);
        if ( MatchingRestrictedErrorInfo < 0 )
          v5 = v6;
        v6 = v5;
        v7 = v13[0];
        break;
      }
      RoTransformError(v6, 0LL, 0LL);
      v6 = 0;
    }
    ++v8;
  }
  sub_1800BBBD0(v7);
  return v6;
}
