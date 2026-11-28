/*
 * XREFs of sub_18039F160 @ 0x18039F160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C97FC @ 0x1801C97FC (sub_1801C97FC.c)
 *     sub_18021D0BC @ 0x18021D0BC (sub_18021D0BC.c)
 *     sub_18039DF40 @ 0x18039DF40 (sub_18039DF40.c)
 *     sub_18039DF84 @ 0x18039DF84 (sub_18039DF84.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x18039EE3C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_18039EE3C.c)
 *     sub_18039F3DC @ 0x18039F3DC (sub_18039F3DC.c)
 *     sub_18039F4C8 @ 0x18039F4C8 (sub_18039F4C8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18039F160(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // ebx
  HWND v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  void *v11[2]; // [rsp+38h] [rbp-18h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &stru_1805F5500, &ppv);
  v3 = (HWND)a1[1];
  LocalFree(a1);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    LODWORD(v11[0]) = 0;
    sub_18039DF84((__int64)ppv, v11);
    v6 = (unsigned int)v11[0];
    if ( LODWORD(v11[0]) )
    {
      if ( sub_18039DF40((char)v11[0]) )
      {
        v11[0] = 0LL;
        v7 = sub_1801C97FC((__int64)v3, &stru_18060A708, &stru_18060F828, v11);
        v8 = v7;
        if ( v7 < 0 )
        {
          if ( v7 == -2147023636 )
            sub_18021D0BC((int)v3);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v11[0] + 24LL))(
                 v11[0],
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        if ( v11[0] )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
      }
      else
      {
        v8 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(
               (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv,
               0,
               0LL,
               v3);
      }
    }
    else
    {
      v8 = -2147024674;
    }
    if ( v8 && v8 != -2147023673 )
      sub_18039F4C8(v8, ppv, v3);
    sub_18039F3DC(v8, ppv, v6);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621930, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  sub_180005630((__int64 *)&ppv);
  return 0LL;
}
