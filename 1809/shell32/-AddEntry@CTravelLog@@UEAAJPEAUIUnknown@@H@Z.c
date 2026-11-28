/*
 * XREFs of ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800288E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x180028A18 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x180028A84 (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803530FC (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CTravelLog::AddEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  CTravelEntry *v5; // rax
  CTravelEntry *v6; // rbx
  CTravelEntry **v7; // rcx
  CTravelEntry *v9; // rax
  CTravelEntry *v10; // rsi
  unsigned int v11; // ebp
  unsigned int v12; // eax
  __int64 v13; // rax

  v5 = (CTravelEntry *)DirectUI::HAllocAndZero((DirectUI *)0x90, (unsigned __int64)a2);
  if ( v5 )
    v6 = CTravelEntry::CTravelEntry(v5, a3);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = (CTravelEntry **)*((_QWORD *)this + 5);
    if ( v7 )
    {
      v9 = v7[16];
      if ( v9 )
      {
        v10 = (CTravelEntry *)*((_QWORD *)v9 + 16);
        v11 = CTravelEntry::Size(v7[16]);
        while ( v10 )
        {
          v12 = CTravelEntry::Size(v10);
          v10 = (CTravelEntry *)*((_QWORD *)v10 + 16);
          v11 += v12;
        }
        v13 = *((_QWORD *)this + 5);
        *((_DWORD *)this + 8) -= v11;
        *(_DWORD *)(v13 + 136) |= 2u;
        v7 = (CTravelEntry **)*((_QWORD *)this + 5);
      }
      CTravelEntry::SetNext((CTravelEntry *)v7, v6);
      if ( *((_DWORD *)this + 17) )
      {
        *((_DWORD *)this + 17) = 0;
        *((_DWORD *)v6 + 34) |= 1u;
      }
    }
    else
    {
      *((_QWORD *)this + 7) = v6;
    }
    *((_DWORD *)this + 8) += CTravelEntry::Size(v6);
    *((_DWORD *)this + 16) = 0;
    *((_QWORD *)this + 5) = v6;
  }
  return v6 == 0LL ? 0x8007000E : 0;
}
