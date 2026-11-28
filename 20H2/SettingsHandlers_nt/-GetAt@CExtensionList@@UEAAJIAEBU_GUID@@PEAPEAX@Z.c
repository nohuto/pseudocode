/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801DA840
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x1801DA730 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::GetAt(RTL_SRWLOCK *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned __int64 v6; // rdi
  __int64 v9; // rbx
  _QWORD *Ptr; // rax
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  v4 = this + 13;
  v6 = a2;
  v9 = 0LL;
  AcquireSRWLockShared(this + 13);
  if ( (PVOID)v6 >= this[3].Ptr )
  {
    v12 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x458,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL);
    if ( v4 )
      ReleaseSRWLockShared(v4);
  }
  else
  {
    Ptr = this[2].Ptr;
    if ( Ptr[v6] )
    {
      v9 = Ptr[v6];
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    if ( v4 )
      ReleaseSRWLockShared(v4);
    v11 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v9)(v9, a3, a4);
    v12 = v11;
    if ( v11 >= 0 )
      v12 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45B,
        (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)v11);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v12;
}
