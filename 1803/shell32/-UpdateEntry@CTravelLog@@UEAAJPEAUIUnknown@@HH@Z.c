/*
 * XREFs of ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x1800680D0
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800DE840 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800678CC (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x180067DEC (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x1802F1BBC (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 */

__int64 __fastcall CTravelLog::UpdateEntry(CTravelLog *this, struct IUnknown *a2, int a3, int a4)
{
  CTravelEntry *v4; // rdi
  unsigned int v10; // esi
  CTravelEntry *v11; // rdi
  CTravelEntry *v12; // rcx

  v4 = (CTravelEntry *)*((_QWORD *)this + 4);
  if ( !v4 )
  {
    v4 = (CTravelEntry *)*((_QWORD *)this + 3);
    if ( !v4 )
      return 2147500037LL;
  }
  *((_DWORD *)this + 4) -= CTravelEntry::Size(v4);
  v10 = CTravelEntry::Update((void **)v4, a2, a3, a4);
  *((_DWORD *)this + 4) += CTravelEntry::Size(v4);
  while ( *((_DWORD *)this + 4) > *((_DWORD *)this + 3) )
  {
    v11 = (CTravelEntry *)*((_QWORD *)this + 5);
    if ( v11 == *((CTravelEntry **)this + 3) )
      break;
    v12 = (CTravelEntry *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = *((_QWORD *)v11 + 16);
    *((_DWORD *)this + 4) -= CTravelEntry::Size(v12);
    CTravelEntry::RemoveSelf(v11);
  }
  if ( *((_QWORD *)this + 4) )
    *((_QWORD *)this + 4) = 0LL;
  else
    *((_DWORD *)this + 12) = 0;
  return v10;
}
