/*
 * XREFs of ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18008CDA8
 * Callers:
 *     PiiFilterCreate @ 0x18002642C (PiiFilterCreate.c)
 *     PiiFilterDelete @ 0x18042C97C (PiiFilterDelete.c)
 * Callees:
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

void __fastcall RtlNameValueArray::Free(RtlNameValueArray *this)
{
  unsigned __int64 v1; // rdi
  void *v3; // r8
  unsigned __int64 v4; // rax
  PVOID *v5; // rdx
  unsigned __int64 v6; // r8

  v1 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v4 = *((_QWORD *)this + 2);
    do
    {
      v5 = 0LL;
      v6 = v4;
      if ( v1 < v4 )
      {
        if ( is_mul_ok(*((_QWORD *)this + 1), v1)
          && *((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v1 >= *((_QWORD *)this + 5) )
        {
          v5 = (PVOID *)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v1);
        }
        else
        {
          v5 = 0LL;
        }
      }
      if ( *v5 )
      {
        RtlFreeHeap(*(HANDLE *)this, 0, *v5);
        v6 = *((_QWORD *)this + 2);
      }
      ++v1;
      v4 = v6;
    }
    while ( v1 < v6 );
    if ( v6 && is_mul_ok(v6, *((_QWORD *)this + 1)) )
    {
      memset_0(
        *((void **)this + 5),
        (v6 * (unsigned __int128)*((unsigned __int64 *)this + 1)) >> 64,
        v6 * *((_QWORD *)this + 1));
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
    RtlFreeHeap(*(HANDLE *)this, 0, v3);
  memset_0(this, 0, 0x30uLL);
  memset_0(this, 0, 0x30uLL);
}
