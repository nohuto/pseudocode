/*
 * XREFs of ??_GCAutoColorImageData@@AEAAPEAXI@Z @ 0x1804B4D78
 * Callers:
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1804B6F34 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAutoColorImageData *__fastcall CAutoColorImageData::`scalar deleting destructor'(CAutoColorImageData *this)
{
  char *v2; // rcx
  unsigned int v3; // edx
  char *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi

  v2 = (char *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    if ( v3 )
    {
      v4 = v2;
      v5 = v3;
      v6 = 0LL;
      do
      {
        if ( *(_QWORD *)&v2[v6] )
        {
          CZeroInitNew::operator delete(*(void **)&v2[v6]);
          v2 = (char *)*((_QWORD *)this + 1);
          v4 = v2;
        }
        v6 += 8LL;
        --v5;
      }
      while ( v5 );
      v2 = v4;
    }
    LocalFree(v2);
  }
  CZeroInitNew::operator delete(this);
  return this;
}
