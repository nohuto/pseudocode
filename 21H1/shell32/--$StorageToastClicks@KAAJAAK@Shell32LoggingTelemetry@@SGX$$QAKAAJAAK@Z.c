/*
 * XREFs of ??$StorageToastClicks@KAAJAAK@Shell32LoggingTelemetry@@SGX$$QAKAAJAAK@Z @ 0x6998AEB8
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x69A7A010 (-Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A30D8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 */

char __fastcall Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(
        int *a1,
        int *a2,
        int *a3)
{
  struct Shell32Logging *v5; // eax
  _QWORD *v6; // ecx
  int v7; // ecx
  int v9; // [esp+8h] [ebp-18h] BYREF
  int v10; // [esp+Ch] [ebp-14h] BYREF
  int v11; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+14h] [ebp-Ch] BYREF
  _DWORD v13[2]; // [esp+18h] [ebp-8h] BYREF

  v5 = Shell32Logging::Instance();
  v6 = (_QWORD *)*((_DWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v13[1] = 0;
      v9 = (int)v13;
      v13[0] = 0x1000000;
      v10 = *a3;
      v11 = *a2;
      v12 = *a1;
      LOBYTE(v5) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<8>>(
                     v7,
                     (int)byte_6986A415,
                     v7,
                     v7,
                     (int)&v12,
                     (int)&v11,
                     (int)&v10,
                     &v9);
    }
  }
  return (char)v5;
}
