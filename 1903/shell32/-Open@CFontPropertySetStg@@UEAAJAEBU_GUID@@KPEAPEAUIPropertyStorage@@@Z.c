/*
 * XREFs of ?Open@CFontPropertySetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x1800ED430
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::Open(
        CFontPropertySetStg *this,
        struct IUnknownVtbl *a2,
        __int64 a3,
        struct IPropertyStorage **a4)
{
  struct _tagpropertykey *const *v4; // r10
  unsigned int v5; // r8d
  __int64 v9; // rax
  struct IPropertyStorage *v11; // rax

  *a4 = 0LL;
  v4 = &off_1805739A0;
  v5 = 0;
  while ( 1 )
  {
    v9 = (__int64)a2->QueryInterface - **(_QWORD **)v4;
    if ( a2->QueryInterface == **(HRESULT (__stdcall ***)(IUnknown *, const IID *const, void **))v4 )
      v9 = (__int64)a2->AddRef - *(_QWORD *)(*v4)->fmtid.Data4;
    if ( !v9 )
      break;
    ++v5;
    ++v4;
    if ( v5 >= 9 )
      return 2147680258LL;
  }
  v11 = (struct IPropertyStorage *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v11 )
  {
    LODWORD(v11[1].lpVtbl) = 1;
    v11->lpVtbl = (struct IUnknownVtbl *)&CFontPropertyStg::`vftable';
    v11[2].lpVtbl = a2;
    v11[3].lpVtbl = (struct IUnknownVtbl *)this;
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
  }
  *a4 = v11;
  return v11 == 0LL ? 0x8007000E : 0;
}
