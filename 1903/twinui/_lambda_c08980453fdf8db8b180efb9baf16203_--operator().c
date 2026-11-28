/*
 * XREFs of _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x1802DF154
 * Callers:
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x1802DC910 (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18030051C (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c08980453fdf8db8b180efb9baf16203_::operator()(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> **a1)
{
  _RTL_SRWLOCK *p_Mylast; // rbx
  unsigned __int64 v3; // rdx
  int v4; // ebp
  __int64 v5; // rdi
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *p_second; // rcx

  p_Mylast = (_RTL_SRWLOCK *)&(*a1)[20]._Mylast;
  AcquireSRWLockExclusive(p_Mylast);
  v4 = HIDWORD((*a1)[11]._Myfirst) + 1;
  v5 = (__int64)&(*a1)[23];
  Mylast = (*a1)[23]._Mylast;
  if ( Mylast == (*a1)[23]._Myend )
  {
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reserve(*a1 + 23, v3);
    Mylast = *(std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > **)(v5 + 8);
  }
  Mylast->first = v4;
  p_second = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&Mylast->second;
  p_second->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)a1[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(p_second);
  *(_QWORD *)(v5 + 8) += 16LL;
  HIDWORD((*a1)[11]._Myfirst) = v4;
  LODWORD(a1[2]->_Myfirst) = HIDWORD((*a1)[11]._Myfirst);
  if ( p_Mylast )
    ReleaseSRWLockExclusive(p_Mylast);
}
