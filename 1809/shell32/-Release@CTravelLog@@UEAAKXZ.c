/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ @ 0x1800827F0
 * Callers:
 *     CTravelLog_CreateInstance @ 0x180082700 (CTravelLog_CreateInstance.c)
 *     ?Release@CTravelLog@@W7EAAKXZ @ 0x180128C60 (-Release@CTravelLog@@W7EAAKXZ.c)
 *     ?Release@CTravelLog@@WBA@EAAKXZ @ 0x180128C70 (-Release@CTravelLog@@WBA@EAAKXZ.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180351B60 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x180352F70 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800C93D0 (-Release@CTravelEntry@@UEAAKXZ.c)
 */

__int64 __fastcall CTravelLog::Release(CTravelLog *this)
{
  unsigned __int32 v2; // edi
  CTravelEntry *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CTravelLog::`vftable'{for `ITravelLog'};
    *((_QWORD *)this + 1) = &CTravelLog::`vftable'{for `ITravelLogEx'};
    *((_QWORD *)this + 2) = &CTravelLog::`vftable'{for `ITravelLog2'};
    v4 = (CTravelEntry *)*((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = 0LL;
    if ( v4 )
      CTravelEntry::Release(v4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
