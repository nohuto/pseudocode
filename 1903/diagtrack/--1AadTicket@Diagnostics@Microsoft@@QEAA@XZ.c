/*
 * XREFs of ??1AadTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800495F8
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$22 @ 0x180048D71 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$22.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AadTicket::~AadTicket(Microsoft::Diagnostics::AadTicket *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete(v1);
}
