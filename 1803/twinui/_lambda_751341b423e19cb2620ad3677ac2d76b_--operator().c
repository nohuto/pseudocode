/*
 * XREFs of _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x1802E07D4
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x1802DFA60 (--$LambdaEnumWindowsProc@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800540D0 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___ @ 0x1802E00D0 (std--_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___.c)
 */

char __fastcall lambda_751341b423e19cb2620ad3677ac2d76b_::operator()(RECT ***a1, __int64 a2)
{
  wil *v4; // rcx
  RECT *if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e; // rax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  RECT ***v8; // [rsp+28h] [rbp-40h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  _BYTE v10[16]; // [rsp+38h] [rbp-30h] BYREF
  RECT v11; // [rsp+48h] [rbp-20h] BYREF

  v9 = -2LL;
  v8 = a1;
  v7 = a2;
  try
  {
    if ( (*(unsigned int (__fastcall **)(RECT *))(*(_QWORD *)&(*a1)[96]->left + 80LL))((*a1)[96]) )
    {
      if ( (*(unsigned __int8 (__fastcall **)(RECT *, __int64, RECT *))(*(_QWORD *)&(*a1)[96]->left + 96LL))(
             (*a1)[96],
             a2,
             &v11) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(RECT *, __int64))(*(_QWORD *)&(*a1)[96]->left + 24LL))((*a1)[96], a2) )
        {
          if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e = std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___(
                                                                            *a1[1],
                                                                            a1[1][1],
                                                                            &v11);
          v4 = (wil *)a1[1];
          if ( if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e != *((RECT **)v4 + 1) )
            std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
              (__int64 **)*a1 + 78,
              (__int64)v10,
              (const unsigned __int8 *)&v7);
        }
      }
    }
  }
  catch ( ... )
  {
    *(_DWORD *)v8[2] = wil::ResultFromCaughtException(v4);
    return 0;
  }
  return 1;
}
