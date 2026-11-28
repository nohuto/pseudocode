/*
 * XREFs of ?GetConnectionInfoAt@CConnectionInfoList@@UEAAJ_KPEAPEAUIConnectionInfo@@@Z @ 0x180207510
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800AAD48 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1800D4D60 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 */

__int64 __fastcall CConnectionInfoList::GetConnectionInfoAt(
        CConnectionInfoList *this,
        unsigned __int64 a2,
        struct IConnectionInfo **a3)
{
  struct IConnectionInfo *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x15u, &WPP_6745a83a2c2a36bcc7fc9523d6e31b94_Traceguids);
  }
  if ( a2 >= *((_QWORD *)this + 9) )
    ATL::AtlThrowImpl(-2147024809);
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
    &v7,
    *(_QWORD *)(*((_QWORD *)this + 8) + 8 * a2));
  *a3 = v7;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_6745a83a2c2a36bcc7fc9523d6e31b94_Traceguids);
  }
  return 0LL;
}
