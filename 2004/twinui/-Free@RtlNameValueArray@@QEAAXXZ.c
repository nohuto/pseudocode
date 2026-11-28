/*
 * XREFs of ?Free@RtlNameValueArray@@QEAAXXZ @ 0x18008DCF8
 * Callers:
 *     PiiFilterCreate @ 0x18006DB30 (PiiFilterCreate.c)
 *     PiiFilterDelete @ 0x180411C6C (PiiFilterDelete.c)
 * Callees:
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 */

void __fastcall RtlNameValueArray::Free(RtlNameValueArray *this)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rdi
  void *v4; // r8
  PVOID *v5; // rax

  v1 = *((_QWORD *)this + 2);
  v2 = 0LL;
  if ( v1 )
  {
    do
    {
      v5 = 0LL;
      if ( v2 < v1 )
      {
        if ( !is_mul_ok(*((_QWORD *)this + 1), v2)
          || (v5 = (PVOID *)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v2),
              (unsigned __int64)v5 < *((_QWORD *)this + 5)) )
        {
          v5 = 0LL;
        }
      }
      if ( *v5 )
      {
        RtlFreeHeap(*(HANDLE *)this, 0, *v5);
        v1 = *((_QWORD *)this + 2);
      }
      ++v2;
    }
    while ( v2 < v1 );
    if ( v1 && is_mul_ok(v1, *((_QWORD *)this + 1)) )
    {
      memset_0(
        *((void **)this + 5),
        (v1 * (unsigned __int128)*((unsigned __int64 *)this + 1)) >> 64,
        v1 * *((_QWORD *)this + 1));
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
    RtlFreeHeap(*(HANDLE *)this, 0, v4);
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
}
