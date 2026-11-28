/*
 * XREFs of ??_GCApplicationDataCollection@DataPersistence@@UEAAPEAXI@Z @ 0x1801C9600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

DataPersistence::CApplicationDataCollection *__fastcall DataPersistence::CApplicationDataCollection::`scalar deleting destructor'(
        DataPersistence::CApplicationDataCollection *this,
        char a2)
{
  void *v4; // rcx
  unsigned __int64 v5; // rdi

  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 7) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 6) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 7) );
      v4 = (void *)*((_QWORD *)this + 6);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
