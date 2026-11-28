/*
 * XREFs of ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x1801F7DE8
 * Callers:
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801F74F0 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 * Callees:
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x1801F7CAC (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801FA234 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall JsonBuilder::ValidateData(JsonBuilder *this)
{
  unsigned int v1; // edx
  void *v2; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v3; // [rsp+30h] [rbp-18h]
  void *lpMem; // [rsp+38h] [rbp-10h]

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    v2 = *(void **)this;
    v3 = v1;
    lpMem = JsonInternal::PodVectorBase::Reallocate(0LL, (v1 >> 2) + 1, 0);
    JsonBuilder::Validator::Validate(&v2);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
}
