/*
 * XREFs of ??$SetStoragePolicy@AAKAAKAAKAAKAAJEEAAE@Shell32LoggingTelemetry@@SGXAAK000AAJ$$QAE2AAE@Z @ 0x69A79857
 * Callers:
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z @ 0x69A7C936 (-_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z @ 0x69A7CAE3 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3333ABU?$_tlgWrapperByVal@$00@@44ABU?$_tlgWrapperByRef@$07@@@Z @ 0x698A2FFB (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U2@U2@U-$_tlgWrapperByRef.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 */

char __fastcall Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        char *a6,
        char *a7,
        char *a8)
{
  struct Shell32Logging *v10; // eax
  _QWORD *v11; // ecx
  int v12; // ecx
  _DWORD v14[3]; // [esp+8h] [ebp-28h] BYREF
  int v15; // [esp+14h] [ebp-1Ch] BYREF
  int v16; // [esp+18h] [ebp-18h] BYREF
  int v17; // [esp+1Ch] [ebp-14h] BYREF
  int v18; // [esp+20h] [ebp-10h] BYREF
  int v19; // [esp+24h] [ebp-Ch] BYREF
  int v20; // [esp+28h] [ebp-8h] BYREF
  char v21; // [esp+2Dh] [ebp-3h] BYREF
  char v22; // [esp+2Eh] [ebp-2h] BYREF
  char v23; // [esp+2Fh] [ebp-1h] BYREF

  v10 = Shell32Logging::Instance();
  v11 = (_QWORD *)*((_DWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v10) = _tlgKeywordOn(v11, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v14[1] = 0;
      v20 = (int)v14;
      v14[0] = 0x1000000;
      v23 = *a8;
      v22 = *a7;
      v21 = *a6;
      v19 = *a5;
      v18 = *a4;
      v17 = *a3;
      v16 = *a2;
      v15 = *a1;
      LOBYTE(v10) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<8>>(
                      v12,
                      (int)dword_6986A4A4,
                      v12,
                      v12,
                      (int)&v15,
                      (int)&v16,
                      (int)&v17,
                      (int)&v18,
                      (int)&v19,
                      (int)&v21,
                      (int)&v22,
                      (int)&v23,
                      &v20);
    }
  }
  return (char)v10;
}
