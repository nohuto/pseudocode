/*
 * XREFs of ??$StorageToastBackupReminderNotify@AAKAAW4LOWDISK_STATE@@AAJ@Shell32LoggingTelemetry@@SGXAAKAAW4LOWDISK_STATE@@AAJ@Z @ 0x6998AE48
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7B3B6 (-_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A2F7D (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByRef@$07@@@-$_tlgWr.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 */

char __fastcall Shell32LoggingTelemetry::StorageToastBackupReminderNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
        _BYTE *a1,
        int *a2,
        int *a3)
{
  struct Shell32Logging *v5; // eax
  _QWORD *v6; // ecx
  int v7; // ecx
  _DWORD v9[2]; // [esp+Ch] [ebp-18h] BYREF
  int v10; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+18h] [ebp-Ch] BYREF
  int v12; // [esp+1Ch] [ebp-8h] BYREF
  int var1; // [esp+23h] [ebp-1h] BYREF

  v5 = Shell32Logging::Instance();
  v6 = (_QWORD *)*((_DWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x200000000000LL);
    if ( (_BYTE)v5 )
    {
      v9[1] = 0;
      v12 = (int)v9;
      v9[0] = 0x1000000;
      v11 = *a3;
      v10 = *a2;
      LOBYTE(var1) = *a1;
      LOBYTE(v5) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<8>>(
                     v7,
                     (int)&word_6986A52E,
                     v7,
                     v7,
                     (int)&var1,
                     (int)&v10,
                     (int)&v11,
                     &v12);
    }
  }
  return (char)v5;
}
