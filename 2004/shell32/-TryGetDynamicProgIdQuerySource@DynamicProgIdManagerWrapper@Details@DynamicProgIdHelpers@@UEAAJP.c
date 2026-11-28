/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAJPEAUHSTRING__@@0PEAPEAUIAssociationQuerySource@FileAssociations@Shell@Internal@Windows@@@Z @ 0x1800A69F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::TryGetDynamicProgIdQuerySource(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource **a4)
{
  const WCHAR *StringRawBuffer; // rax
  int v10; // eax
  unsigned int v11; // ebx
  struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *v12; // rcx
  struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *v13; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-48h]
  struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *v15; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  if ( a2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Unknown", -1, 1) == 2 )
      return 0LL;
  }
  v15 = 0LL;
  v10 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, HSTRING, struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource **))(**((_QWORD **)this + 8) + 64LL))(
          *((_QWORD *)this + 8),
          a2,
          a3,
          &v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = v15;
    if ( v15 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *))(*(_QWORD *)v15 + 8LL))(v15);
      v13 = v15;
      *a4 = v15;
    }
    if ( v13 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x68,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
    (const char *)(unsigned int)v10,
    bIgnoreCase);
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v11;
}
