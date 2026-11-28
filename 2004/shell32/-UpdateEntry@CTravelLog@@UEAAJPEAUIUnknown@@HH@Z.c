/*
 * XREFs of ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x18008D290
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18010E4E0 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x18008D33C (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x18008D7A0 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x18038BC58 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 */

__int64 __fastcall CTravelLog::UpdateEntry(CTravelLog *this, struct IUnknown *a2, int a3, int a4)
{
  CTravelEntry *v4; // rdi
  unsigned int v9; // esi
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
  v9 = CTravelEntry::Update(v4, a2, a3, a4);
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
  return v9;
}
