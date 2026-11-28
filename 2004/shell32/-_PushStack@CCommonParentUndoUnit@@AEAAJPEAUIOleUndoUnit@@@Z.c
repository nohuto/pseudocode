/*
 * XREFs of ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x1802A7008
 * Callers:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802A55B0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A6D00 (-UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x180098B70 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     ?_GetStackSize@CCommonParentUndoUnit@@AEAAHXZ @ 0x180124F44 (-_GetStackSize@CCommonParentUndoUnit@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z @ 0x1802A6F18 (-_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::_PushStack(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  struct _DPA *v2; // rax
  unsigned int v3; // esi
  CCommonParentUndoUnit *v6; // rcx
  int MemoryUsage; // eax
  unsigned int v9; // edx
  unsigned int v10; // ecx
  int v11; // eax
  CCommonParentUndoUnit *v12; // rcx
  struct IOleUndoUnit *v13; // rbx
  CCommonParentUndoUnit *v14; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 7);
  v3 = 0;
  if ( (v2 || (v2 = g_pfn_DPA_Create(10), (*((_QWORD *)this + 7) = v2) != 0LL))
    && DPA_InsertPtr(v2, 0x7FFFFFFF, a2) != -1 )
  {
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v6, a2);
    v9 = *((_DWORD *)this + 17);
    v10 = MemoryUsage + v9;
    v11 = -1;
    if ( v10 >= v9 )
      v11 = v10;
    *((_DWORD *)this + 17) = v11;
    if ( v10 >= v9 )
    {
      while ( ((int)CCommonParentUndoUnit::_GetStackSize(this) > 32 || *((_DWORD *)this + 17) > 0x1312D00u)
           && (int)CCommonParentUndoUnit::_GetStackSize(v12) > 1 )
      {
        v13 = (struct IOleUndoUnit *)g_pfn_DPA_DeletePtr(*((HDPA *)this + 7), 0);
        *((_DWORD *)this + 17) -= CCommonParentUndoUnit::_GetMemoryUsage(v14, v13);
        ((void (__fastcall *)(struct IOleUndoUnit *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
