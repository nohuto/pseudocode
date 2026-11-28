/*
 * XREFs of ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV123@@Z @ 0x18011A35C
 * Callers:
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x18011A534 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x180118EE0 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  char v3; // r8
  __int16 v4; // r15
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  _QWORD *v8; // rax
  __int16 v9; // r14
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r9
  unsigned __int64 v13; // r8
  char v14; // bl
  char v15; // bl
  char v17; // [rsp+20h] [rbp-50h] BYREF
  char v18; // [rsp+21h] [rbp-4Fh] BYREF
  _QWORD v19[4]; // [rsp+28h] [rbp-48h] BYREF
  wchar_t v20[16]; // [rsp+48h] [rbp-28h] BYREF

  v19[3] = -2LL;
  v2 = a1;
  v3 = 0;
  v17 = 0;
  v18 = 0;
  v4 = 0;
  v5 = 0LL;
  v19[0] = &v18;
  v19[1] = &v17;
  v19[2] = a2;
  v6 = 0LL;
  v7 = a1[2];
  if ( v7 )
  {
    do
    {
      v8 = v2;
      if ( v2[3] >= 8uLL )
        v8 = (_QWORD *)*v2;
      v9 = *((_WORD *)v8 + v6);
      if ( (unsigned __int16)(v9 - 46) <= 0x2Fu
        && (v10 = 0xA00000000001LL, _bittest64(&v10, (unsigned __int16)(v9 - 46))) )
      {
        if ( v5 < v6 )
        {
          v11 = std::wstring::c_str(v2);
          std::wstring::wstring((__int64)v20, (char *)v11 + 2 * v12, v13);
          v14 = lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator()((__int64)v19, v20);
          std::wstring::_Tidy_deallocate((__int64)v20);
          if ( !v14 )
            return 0;
          v3 = v17;
        }
        if ( v9 == 91 )
        {
          if ( v3 || !v4 || v4 == 46 )
            return 0;
          v3 = 1;
        }
        else if ( v9 == 93 )
        {
          v3 = 0;
        }
        v17 = v3;
        v5 = v6 + 1;
      }
      else if ( v4 == 93 )
      {
        return 0;
      }
      v4 = v9;
      ++v6;
      v7 = v2[2];
    }
    while ( v6 < v7 );
    if ( v3 || v9 == 46 )
      return 0;
  }
  if ( v5 >= v7 )
    return 1;
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  std::wstring::wstring((__int64)v20, (char *)v2 + 2 * v5, v7 - v5);
  v15 = lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator()((__int64)v19, v20);
  std::wstring::_Tidy_deallocate((__int64)v20);
  return v15 != 0;
}
