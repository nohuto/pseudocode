/*
 * XREFs of ?Open@CFontPropertySetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x1800C2540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFontPropertySetStg::Open(
        CFontPropertySetStg *this,
        struct IUnknownVtbl *a2,
        __int64 a3,
        struct IPropertyStorage **a4)
{
  int v5; // r8d
  struct _tagpropertykey *const *i; // rcx
  __int64 v9; // rax
  HANDLE ProcessHeap; // rax
  struct IPropertyStorage *v12; // rax

  *a4 = 0LL;
  v5 = 0;
  for ( i = &off_1804EB910; ; ++i )
  {
    v9 = (__int64)a2->QueryInterface - **(_QWORD **)i;
    if ( a2->QueryInterface == **(HRESULT (__stdcall ***)(IUnknown *, const IID *const, void **))i )
      v9 = (__int64)a2->AddRef - *(_QWORD *)(*i)->fmtid.Data4;
    if ( !v9 )
      break;
    if ( (unsigned int)++v5 >= 9 )
      return 2147680258LL;
  }
  ProcessHeap = GetProcessHeap();
  v12 = (struct IPropertyStorage *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( v12 )
  {
    LODWORD(v12[1].lpVtbl) = 1;
    v12->lpVtbl = (struct IUnknownVtbl *)&CFontPropertyStg::`vftable';
    v12[2].lpVtbl = a2;
    v12[3].lpVtbl = (struct IUnknownVtbl *)this;
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
  }
  *a4 = v12;
  return v12 == 0LL ? 0x8007000E : 0;
}
