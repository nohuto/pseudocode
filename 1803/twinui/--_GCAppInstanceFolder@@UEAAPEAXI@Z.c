/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x180286C10
 * Callers:
 *     ??_ECAppInstanceFolder@@WDA@EAAPEAXI@Z @ 0x18006FE40 (--_ECAppInstanceFolder@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x180286964 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  CoTaskMemFree(v4);
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>((_QWORD *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
