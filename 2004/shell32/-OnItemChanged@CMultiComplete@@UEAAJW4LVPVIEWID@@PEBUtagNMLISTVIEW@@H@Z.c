/*
 * XREFs of ?OnItemChanged@CMultiComplete@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x18047C310
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::OnItemChanged(__int64 a1, int a2, __int64 a3)
{
  int v4; // esi
  __int64 **ItemPtr; // rbx
  __int64 *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx

  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( a2 == 1 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v4 = *(_DWORD *)(a3 + 32);
      if ( (((unsigned __int8)v4 ^ *(_BYTE *)(a3 + 36)) & 2) != 0 )
      {
        ItemPtr = (__int64 **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 192), *(_DWORD *)(a3 + 24));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), 0LL);
        v6 = *(__int64 **)(a1 + 48);
        v7 = *v6;
        v8 = **ItemPtr;
        if ( (v4 & 2) != 0 )
          (*(void (__fastcall **)(__int64 *, __int64))(v7 + 40))(v6, v8);
        else
          (*(void (__fastcall **)(__int64 *, __int64))(v7 + 48))(v6, v8);
      }
    }
  }
  return 0LL;
}
