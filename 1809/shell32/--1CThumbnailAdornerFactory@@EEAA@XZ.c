/*
 * XREFs of ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x18042DB2C
 * Callers:
 *     ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x18042DC10 (--_ECThumbnailAdornerFactory@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CThumbnailAdornerFactory::~CThumbnailAdornerFactory(CThumbnailAdornerFactory *this)
{
  *(_QWORD *)this = &CThumbnailAdornerFactory::`vftable';
  `vector destructor iterator'(
    (char *)this + 8,
    8LL,
    4LL,
    (void (__fastcall *)(char *))ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>);
}
