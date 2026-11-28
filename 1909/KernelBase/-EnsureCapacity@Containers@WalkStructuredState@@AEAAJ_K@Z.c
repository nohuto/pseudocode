/*
 * XREFs of ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x1800DB72C
 * Callers:
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800DBB8C (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall WalkStructuredState::Containers::EnsureCapacity(WalkStructuredState::Containers *this, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  void *v9; // rdi
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v4 = v2 + a2;
  if ( v2 + a2 < v2 )
  {
    v10 = -2147024362;
    v11 = 402LL;
    goto LABEL_14;
  }
  v5 = *((_QWORD *)this + 1);
  if ( v4 <= v5 )
    return 0LL;
  v6 = 2 * v5;
  v7 = 16LL;
  if ( v6 < v4 )
    v6 = v4;
  if ( v6 >= 0x10 )
    v7 = v6;
  v14 = 0LL;
  v8 = 8 * v7;
  if ( !is_mul_ok(v7, 8uLL) )
    v8 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v8, &v14);
  v9 = v14;
  if ( v14 )
  {
    memcpy_0(v14, *(const void **)this, 8LL * *((_QWORD *)this + 2));
    Common::GlobalHeap::Free(*(PVOID *)this);
    *(_QWORD *)this = v9;
    *((_QWORD *)this + 1) = v7;
    return 0LL;
  }
  v10 = -2147024882;
  v11 = 409LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
    (const char *)v10);
  return v10;
}
