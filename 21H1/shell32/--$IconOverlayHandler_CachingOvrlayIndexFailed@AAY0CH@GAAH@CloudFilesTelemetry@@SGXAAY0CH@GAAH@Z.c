/*
 * XREFs of ??$IconOverlayHandler_CachingOvrlayIndexFailed@AAY0CH@GAAH@CloudFilesTelemetry@@SGXAAY0CH@GAAH@Z @ 0x69ADD454
 * Callers:
 *     ?_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z @ 0x6995918D (-_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z.c)
 * Callees:
 *     ?Instance@CloudFileProvider@@KGPAV1@XZ @ 0x6990259E (-Instance@CloudFileProvider@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69ADD48E (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

struct CloudFileProvider *__fastcall CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(
        int a1,
        int *a2)
{
  struct CloudFileProvider *result; // eax
  _DWORD *v5; // ecx
  int v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  result = CloudFileProvider::Instance();
  v5 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v5 > 5u )
  {
    v7 = *a2;
    v6 = a1;
    return (struct CloudFileProvider *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                                         (int)v5,
                                         (int)dword_6986D5F0,
                                         (int)v5,
                                         (int)v5,
                                         (int)&v6,
                                         (int)&v7);
  }
  return result;
}
