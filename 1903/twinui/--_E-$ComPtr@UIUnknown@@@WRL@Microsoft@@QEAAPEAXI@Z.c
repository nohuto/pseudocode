/*
 * XREFs of ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1800A7358
 * Callers:
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x18005F950 (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800A72F0 (--_GEventTargetArray@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800AE5C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

Microsoft::WRL::ComPtr<IUnknown> *__fastcall Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(
        Microsoft::WRL::ComPtr<IUnknown> *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *v1; // rbx

  v1 = this - 1;
  `eh vector destructor iterator'(
    this,
    8uLL,
    (unsigned __int64)this[-1].ptr_,
    (void (__fastcall *)(void *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  operator delete[](v1);
  return v1;
}
