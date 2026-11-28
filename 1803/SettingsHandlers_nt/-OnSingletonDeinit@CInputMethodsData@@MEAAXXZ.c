/*
 * XREFs of ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x18015E280
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800F81AC (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800F81D4 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void __fastcall CInputMethodsData::OnSingletonDeinit(CInputMethodsData *this)
{
  CSelectedInputMethodsData *v2; // rcx
  CSupportedInputMethodsData *v3; // rcx
  HMODULE v4; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
  v2 = (CSelectedInputMethodsData *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v2 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v2);
  v3 = (CSupportedInputMethodsData *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v3 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v3);
  *((_QWORD *)this + 26) = 0LL;
  v4 = (HMODULE)*((_QWORD *)this + 27);
  if ( v4 )
  {
    FreeLibrary(v4);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
}
