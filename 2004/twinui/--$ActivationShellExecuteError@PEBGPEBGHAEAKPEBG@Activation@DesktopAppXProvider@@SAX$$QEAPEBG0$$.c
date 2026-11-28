/*
 * XREFs of ??$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAHAEAK0@Z @ 0x18016E46C
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18000EF24 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x18000FDEC (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@43@Z @ 0x18016E5FC (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 */

char __fastcall DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int,unsigned long &,unsigned short const *>(
        __int64 *a1,
        __int64 *a2,
        int *a3,
        int *a4,
        __int64 *a5)
{
  _QWORD *v9; // rax
  int v10; // r10d
  __int64 v11; // rcx
  int v13; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+54h] [rbp-24h] BYREF
  __int64 v15; // [rsp+58h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-18h] BYREF
  __int64 v17; // [rsp+68h] [rbp-10h] BYREF

  v9 = wil::details::static_lazy<DesktopAppXProvider>::get(
         (__int64)a1,
         _lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v9[1] > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn(v9[1], 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v11 = *a5;
      v13 = *a4;
      v14 = *a3;
      v16 = *a2;
      v17 = *a1;
      v15 = v11;
      LOBYTE(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                     v10,
                     (int)&dword_1804C386D,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v14,
                     (__int64)&v13,
                     (__int64)&v15);
    }
  }
  return (char)v9;
}
