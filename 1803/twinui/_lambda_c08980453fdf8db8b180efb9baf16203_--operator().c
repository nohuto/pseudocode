/*
 * XREFs of _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x180258CBC
 * Callers:
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x180255B48 (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1802783A8 (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c08980453fdf8db8b180efb9baf16203_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // ebp
  __int64 v4; // rdi
  int *Ptr; // rcx
  __int64 *v6; // rcx

  v2 = *a1 + 58;
  AcquireSRWLockExclusive(v2);
  v3 = HIDWORD((*a1)[33].Ptr) + 1;
  v4 = (__int64)&(*a1)[66];
  Ptr = (int *)(*a1)[67].Ptr;
  if ( Ptr == (*a1)[68].Ptr )
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reserve(&(*a1)[66]);
    Ptr = *(int **)(v4 + 8);
  }
  *Ptr = v3;
  v6 = (__int64 *)(Ptr + 2);
  *v6 = (__int64)a1[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
  *(_QWORD *)(v4 + 8) += 16LL;
  HIDWORD((*a1)[33].Ptr) = v3;
  LODWORD(a1[2]->Ptr) = HIDWORD((*a1)[33].Ptr);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
