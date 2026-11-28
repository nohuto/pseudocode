/*
 * XREFs of ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69A1D613
 * Callers:
 *     ??1EventTargetArray@Details@WRL@Microsoft@@UAE@XZ @ 0x69BC794D (--1EventTargetArray@Details@WRL@Microsoft@@UAE@XZ.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QAEJI@Z @ 0x69BCB9E3 (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QAEJI@Z.c)
 * Callees:
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(char *this, int a2)
{
  char *v2; // esi

  v2 = this - 4;
  `eh vector destructor iterator'(
    this,
    4u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>);
  operator delete[](v2);
  return v2;
}
