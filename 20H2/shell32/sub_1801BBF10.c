/*
 * XREFs of sub_1801BBF10 @ 0x1801BBF10
 * Callers:
 *     sub_1801BBBF8 @ 0x1801BBBF8 (sub_1801BBBF8.c)
 *     sub_1801BC18C @ 0x1801BC18C (sub_1801BC18C.c)
 *     sub_1801DB99C @ 0x1801DB99C (sub_1801DB99C.c)
 *     sub_1801DC2FC @ 0x1801DC2FC (sub_1801DC2FC.c)
 *     sub_1801DC6F0 @ 0x1801DC6F0 (sub_1801DC6F0.c)
 *     sub_1801DC724 @ 0x1801DC724 (sub_1801DC724.c)
 *     sub_1801DC7C0 @ 0x1801DC7C0 (sub_1801DC7C0.c)
 *     sub_1801DC874 @ 0x1801DC874 (sub_1801DC874.c)
 *     sub_1801DCA48 @ 0x1801DCA48 (sub_1801DCA48.c)
 *     sub_1801DD890 @ 0x1801DD890 (sub_1801DD890.c)
 *     sub_1801DD938 @ 0x1801DD938 (sub_1801DD938.c)
 *     sub_1801DD9A4 @ 0x1801DD9A4 (sub_1801DD9A4.c)
 *     sub_1801DD9D8 @ 0x1801DD9D8 (sub_1801DD9D8.c)
 *     sub_1801DDA0C @ 0x1801DDA0C (sub_1801DDA0C.c)
 *     sub_1801DDB50 @ 0x1801DDB50 (sub_1801DDB50.c)
 *     sub_1801DE1C4 @ 0x1801DE1C4 (sub_1801DE1C4.c)
 *     sub_1801DE9D8 @ 0x1801DE9D8 (sub_1801DE9D8.c)
 *     sub_1801DECFC @ 0x1801DECFC (sub_1801DECFC.c)
 *     sub_1801DF370 @ 0x1801DF370 (sub_1801DF370.c)
 *     sub_1801DF3A0 @ 0x1801DF3A0 (sub_1801DF3A0.c)
 *     sub_1801DFB78 @ 0x1801DFB78 (sub_1801DFB78.c)
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 *     sub_1801E01E4 @ 0x1801E01E4 (sub_1801E01E4.c)
 *     sub_1801E1098 @ 0x1801E1098 (sub_1801E1098.c)
 *     sub_1801E1AEC @ 0x1801E1AEC (sub_1801E1AEC.c)
 * Callees:
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 *     sub_1801B9574 @ 0x1801B9574 (sub_1801B9574.c)
 */

void __fastcall __noreturn sub_1801BBF10(unsigned int a1)
{
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-20h] BYREF

  switch ( a1 )
  {
    case 0x8007000E:
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &off_1805A6AE8;
      throw (std::bad_alloc *)pExceptionObject;
    case 0x80070005:
      sub_1801B9574((__int64)pExceptionObject, 0x80070005);
      throw (winrt::hresult_access_denied *)pExceptionObject;
    case 0x8001010E:
      sub_1801B9574((__int64)pExceptionObject, 0x8001010E);
      throw (winrt::hresult_wrong_thread *)pExceptionObject;
    case 0x80004001:
      sub_1801B9574((__int64)pExceptionObject, 0x80004001);
      throw (winrt::hresult_not_implemented *)pExceptionObject;
    case 0x80070057:
      sub_1801B9574((__int64)pExceptionObject, 0x80070057);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    case 0x8000000B:
      sub_1801B9574((__int64)pExceptionObject, 0x8000000B);
      throw (winrt::hresult_out_of_bounds *)pExceptionObject;
    case 0x80004002:
      sub_1801B9574((__int64)pExceptionObject, 0x80004002);
      throw (winrt::hresult_no_interface *)pExceptionObject;
    case 0x80040111:
      sub_1801B9574((__int64)pExceptionObject, 0x80040111);
      throw (winrt::hresult_class_not_available *)pExceptionObject;
    case 0x8000000C:
      sub_1801B9574((__int64)pExceptionObject, 0x8000000C);
      throw (winrt::hresult_changed_state *)pExceptionObject;
    case 0x8000000E:
      sub_1801B9574((__int64)pExceptionObject, 0x8000000E);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    case 0x8000000D:
      sub_1801B9574((__int64)pExceptionObject, 0x8000000D);
      throw (winrt::hresult_illegal_state_change *)pExceptionObject;
    case 0x80000018:
      sub_1801B9574((__int64)pExceptionObject, 0x80000018);
      throw (winrt::hresult_illegal_delegate_assignment *)pExceptionObject;
    case 0x800704C7:
      sub_1801B9574((__int64)pExceptionObject, 0x800704C7);
      throw (winrt::hresult_canceled *)pExceptionObject;
  }
  sub_1801B9574((__int64)pExceptionObject, a1);
  throw (winrt::hresult_error *)pExceptionObject;
}
