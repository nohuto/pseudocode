/*
 * XREFs of ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x1800C76D0
 * Callers:
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800C7AA8 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall WalkStructuredState::Containers::EnsureCapacity(WalkStructuredState::Containers *this, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  void *v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  if ( v2 + a2 < v2 )
  {
    v5 = -2147024362;
    v6 = 402LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
      (const char *)v5);
    return v5;
  }
  v4 = v2 + a2;
  v8 = *((_QWORD *)this + 1);
  if ( v4 > v8 )
  {
    v9 = 2 * v8;
    v10 = 16LL;
    if ( v9 < v4 )
      v9 = v2 + a2;
    if ( v9 >= 0x10 )
      v10 = v9;
    v14 = 0LL;
    v11 = 8 * v10;
    if ( !is_mul_ok(v10, 8uLL) )
      v11 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v11, &v14);
    v12 = v14;
    if ( !v14 )
    {
      v5 = -2147024882;
      v6 = 409LL;
      goto LABEL_4;
    }
    memcpy_0(v14, *(const void **)this, 8LL * *((_QWORD *)this + 2));
    Common::GlobalHeap::Free(*(PVOID *)this);
    *(_QWORD *)this = v12;
    *((_QWORD *)this + 1) = v10;
  }
  return 0LL;
}
