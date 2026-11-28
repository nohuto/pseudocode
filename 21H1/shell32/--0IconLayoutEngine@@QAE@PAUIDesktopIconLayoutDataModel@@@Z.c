/*
 * XREFs of ??0IconLayoutEngine@@QAE@PAUIDesktopIconLayoutDataModel@@@Z @ 0x6994BF12
 * Callers:
 *     ??0CListViewHost@@QAE@XZ @ 0x6994BDD4 (--0CListViewHost@@QAE@XZ.c)
 * Callees:
 *     ??0DesktopIconLayoutDataModel@@QAE@XZ @ 0x6994BECC (--0DesktopIconLayoutDataModel@@QAE@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6999A38C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 */

IconLayoutEngine *__thiscall IconLayoutEngine::IconLayoutEngine(
        IconLayoutEngine *this,
        struct IDesktopIconLayoutDataModel *a2)
{
  char *v3; // edi
  int v4; // edx
  int v5; // ecx
  IconLayoutEngine *result; // eax

  v3 = (char *)this + 12;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  DesktopIconLayoutDataModel::DesktopIconLayoutDataModel((IconLayoutEngine *)((char *)this + 12));
  *((_DWORD *)this + 28) = v4;
  *((_DWORD *)this + 29) = v4;
  *((_DWORD *)this + 32) = v4;
  *((_DWORD *)this + 33) = v4;
  *((_BYTE *)this + 140) = v4;
  *((_DWORD *)this + 36) = v4;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (IconLayoutEngine *)((char *)this + 148),
    (int)"WorkAreaChangeActivity",
    v5);
  *((_DWORD *)this + 37) = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  result = this;
  *((_DWORD *)this + 2) = v3;
  return result;
}
