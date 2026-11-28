/*
 * XREFs of ?CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z @ 0x1802F0B00
 * Callers:
 *     <none>
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1802F061C (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall CTravelLog::CountEntryNodes(CTravelLog *this, struct IUnknown *a2, char a3, unsigned int *a4)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  BOOL v10; // ebx
  CTravelEntry *v11; // rcx
  __int64 v12; // rdi
  __int64 i; // rdi

  v4 = *((_QWORD *)this + 4);
  v5 = 0;
  v10 = 1;
  if ( v4 )
  {
    v11 = (CTravelEntry *)*((_QWORD *)this + 4);
    if ( (a3 & 0x10) != 0 )
    {
      v12 = *((_QWORD *)this + 6);
      if ( v12 != v4 )
      {
        do
        {
          if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v12, a2, v10) )
          {
            ++v5;
            v10 = v10 && *(_DWORD *)(v12 + 36) == 2;
          }
          v12 = *(_QWORD *)(v12 + 128);
          v11 = (CTravelEntry *)*((_QWORD *)this + 4);
        }
        while ( (CTravelEntry *)v12 != v11 );
      }
    }
    if ( (a3 & 1) != 0 && (unsigned int)CTravelEntry::CanInvoke(v11, a2, v10) )
    {
      ++v5;
      v10 = v10 && *(_DWORD *)(*((_QWORD *)this + 4) + 36LL) == 2;
    }
    if ( (a3 & 0x20) != 0 )
    {
      for ( i = *(_QWORD *)(*((_QWORD *)this + 4) + 128LL); i; i = *(_QWORD *)(i + 128) )
      {
        if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)i, a2, v10) )
        {
          ++v5;
          v10 = v10 && *(_DWORD *)(i + 36) == 2;
        }
      }
    }
    *a4 = v5;
  }
  else
  {
    *a4 = 0;
  }
  return 0LL;
}
