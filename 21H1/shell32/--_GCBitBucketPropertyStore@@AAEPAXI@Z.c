/*
 * XREFs of ??_GCBitBucketPropertyStore@@AAEPAXI@Z @ 0x69AF2089
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UAGKXZ @ 0x69AF3F40 (-Release@CBitBucketPropertyStore@@UAGKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CBitBucketPropertyStore *__thiscall CBitBucketPropertyStore::`scalar deleting destructor'(
        CBitBucketPropertyStore *this,
        unsigned int a2)
{
  CBitBucket *v3; // eax

  *(_DWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  v3 = (CBitBucket *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  if ( v3 )
    CBitBucket::Release(v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
  operator delete(this);
  return this;
}
