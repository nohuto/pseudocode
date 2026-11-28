/*
 * XREFs of ??1CTrackEvents@@UEAA@XZ @ 0x1800F0B80
 * Callers:
 *     ??1CPerfTrackProvider@@EEAA@XZ @ 0x1800F0B44 (--1CPerfTrackProvider@@EEAA@XZ.c)
 *     _CPerfTrackProvider::CPerfTrackProvider_::_1_::dtor$0 @ 0x18013C691 (_CPerfTrackProvider--CPerfTrackProvider_--_1_--dtor$0.c)
 *     ??_GCTrackEvents@@UEAAPEAXI@Z @ 0x1802780C0 (--_GCTrackEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 */

void __fastcall CTrackEvents::~CTrackEvents(CTrackEvents *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CTrackEvents::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
