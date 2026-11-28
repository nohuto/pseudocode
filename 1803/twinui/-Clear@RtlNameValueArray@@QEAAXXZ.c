/*
 * XREFs of ?Clear@RtlNameValueArray@@QEAAXXZ @ 0x1803DF4E0
 * Callers:
 *     ?Free@RtlNameValueArray@@QEAAXXZ @ 0x1803DF578 (-Free@RtlNameValueArray@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

void __fastcall RtlNameValueArray::Clear(RtlNameValueArray *this)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 v3; // rax
  PVOID *v4; // rdx
  unsigned __int64 v5; // r8

  v1 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    v3 = *((_QWORD *)this + 2);
    do
    {
      v4 = 0LL;
      v5 = v3;
      if ( v1 < v3 )
      {
        if ( is_mul_ok(*((_QWORD *)this + 1), v1)
          && *((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v1 >= *((_QWORD *)this + 5) )
        {
          v4 = (PVOID *)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v1);
        }
        else
        {
          v4 = 0LL;
        }
      }
      if ( *v4 )
      {
        RtlFreeHeap(*(HANDLE *)this, 0, *v4);
        v5 = *((_QWORD *)this + 2);
      }
      ++v1;
      v3 = v5;
    }
    while ( v1 < v5 );
    if ( v5 )
    {
      if ( is_mul_ok(v5, *((_QWORD *)this + 1)) )
      {
        memset_0(
          *((void **)this + 5),
          (v5 * (unsigned __int128)*((unsigned __int64 *)this + 1)) >> 64,
          v5 * *((_QWORD *)this + 1));
        *((_QWORD *)this + 2) = 0LL;
      }
    }
  }
}
