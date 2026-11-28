/*
 * XREFs of ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A0DEC
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_4acdba48eb68da5bd9e931d4c6f985f4___ @ 0x18019E1A8 (CSRWLockResourceGuardBase--ExecuteReader__lambda_4acdba48eb68da5bd9e931d4c6f985f4___.c)
 *     _lambda_fcdaeafb25618315df29abd738a9aed9_::operator() @ 0x18019ECA0 (_lambda_fcdaeafb25618315df29abd738a9aed9_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewByID(
        CFolderTypeDescription *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // edi
  int v9; // ebx
  struct _DSA *v10; // rcx
  int v11; // eax
  _QWORD *ItemPtr; // rcx
  __int64 v13; // rax

  v8 = -2147024894;
  v9 = 0;
  do
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 148);
    if ( v10 )
      v11 = *(_DWORD *)v10;
    else
      v11 = 0;
    if ( v9 >= v11 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v10, v9);
    v13 = *ItemPtr - *(_QWORD *)&a2->Data1;
    if ( !v13 )
      v13 = ItemPtr[1] - *(_QWORD *)a2->Data4;
    if ( !v13 )
      v8 = (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))ItemPtr[3])(ItemPtr[3], a3, a4);
    ++v9;
  }
  while ( v8 < 0 );
  return (unsigned int)v8;
}
