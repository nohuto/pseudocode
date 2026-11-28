/*
 * XREFs of ?GetItemIDList@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAPEAUIChildId@@@Z @ 0x18036CA90
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetItemIDList(CItemStore *this, const struct tagITEMKEY *a2, struct IChildId **a3)
{
  unsigned int v4; // ebx
  _QWORD *ItemPtr; // rax

  v4 = 0;
  *a3 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
  {
    if ( *ItemPtr )
    {
      *a3 = (struct IChildId *)*ItemPtr;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 8LL))(*ItemPtr);
    }
    else
    {
      v4 = -2147418113;
    }
  }
  else
  {
    v4 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v4;
}
