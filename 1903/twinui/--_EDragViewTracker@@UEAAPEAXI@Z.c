/*
 * XREFs of ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x1801F2550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
DragViewTracker *__fastcall DragViewTracker::`vector deleting destructor'(DragViewTracker *this, char a2)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *Myfirst; // rdi
  DragViewTracker::DragDropOperationInfo *Mylast; // rsi

  Myfirst = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this->_operations._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->_operations._Mylast;
    if ( Myfirst != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast )
    {
      do
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(Myfirst + 2);
        Myfirst += 7;
      }
      while ( Myfirst != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Mylast );
      Myfirst = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this->_operations._Myfirst;
    }
    operator delete(Myfirst);
    this->_operations._Myfirst = 0LL;
    this->_operations._Mylast = 0LL;
    this->_operations._Myend = 0LL;
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
