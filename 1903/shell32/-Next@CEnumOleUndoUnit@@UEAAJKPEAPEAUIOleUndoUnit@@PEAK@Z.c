/*
 * XREFs of ?Next@CEnumOleUndoUnit@@UEAAJKPEAPEAUIOleUndoUnit@@PEAK@Z @ 0x180278470
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumOleUndoUnit::Next(
        CEnumOleUndoUnit *this,
        unsigned int a2,
        struct IOleUndoUnit **a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int *v9; // rcx
  int v10; // eax
  int v11; // edx
  int v12; // edx
  unsigned int v13; // ebp

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 && (a2 <= 1 || a4) )
  {
    v9 = (int *)**((_QWORD **)this + 4);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = *((_DWORD *)this + 4);
    if ( v11 > v10 - 1 )
    {
      if ( v9 )
        v12 = *v9;
      else
        v12 = 0;
      v11 = v12 - 1;
      *((_DWORD *)this + 4) = v11;
    }
    v13 = 0;
    if ( v11 >= 0 )
    {
      do
      {
        if ( v13 >= a2 )
          break;
        a3[v13] = (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(**((HDPA **)this + 4), *((int *)this + 4));
        --*((_DWORD *)this + 4);
        ((void (__fastcall *)(struct IOleUndoUnit *))a3[v13]->lpVtbl->AddRef)(a3[v13]);
        ++v13;
      }
      while ( *((int *)this + 4) >= 0 );
    }
    if ( a4 )
      *a4 = v13;
    LOBYTE(v4) = v13 != a2;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
