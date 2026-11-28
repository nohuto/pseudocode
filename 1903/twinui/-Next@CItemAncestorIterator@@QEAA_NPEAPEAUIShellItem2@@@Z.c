/*
 * XREFs of ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18034F418
 * Callers:
 *     _lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator() @ 0x1803440A8 (_lambda_eb5a5e79d78d0438caa4f3c1282ad69a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CItemAncestorIterator::Next(CItemAncestorIterator *this, IShellItem2 **ppsiNext)
{
  bool v4; // bp
  _ITEMIDLIST_RELATIVE *pidlRel; // rdx
  __int64 cb; // rcx
  bool v7; // zf
  _ITEMIDLIST_RELATIVE *v8; // rcx
  unsigned __int16 v9; // di
  HRESULT v10; // eax
  IShellFolder *v11; // rbx
  IShellFolder *ptr; // rax
  __int16 *v13; // rdi
  __int16 v14; // bx
  HRESULT v15; // eax
  IShellFolder *psfNew; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v18; // [rsp+68h] [rbp+10h] BYREF

  *ppsiNext = 0LL;
  v4 = 0;
  if ( this->_hr >= 0 )
  {
    pidlRel = this->_pidlRel;
    if ( !pidlRel )
    {
      this->_pidlRel = this->_pidlFull;
LABEL_14:
      v13 = (__int16 *)((char *)this->_pidlRel + this->_pidlRel->mkid.cb);
      v14 = *v13;
      *v13 = 0;
      v15 = SHCreateItemWithParent(
              0LL,
              this->_shellFolderCur.ptr_,
              this->_pidlRel,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)ppsiNext);
      this->_hr = v15;
      v4 = v15 >= 0;
      *v13 = v14;
      return v4;
    }
    if ( pidlRel->mkid.cb )
    {
      cb = pidlRel->mkid.cb;
      v7 = (_ITEMIDLIST_RELATIVE *)((char *)pidlRel + cb) == 0LL;
      v8 = (_ITEMIDLIST_RELATIVE *)((char *)pidlRel + cb);
      this->_pidlRel = v8;
      if ( !v7 )
      {
        v9 = v8->mkid.cb;
        if ( v8->mkid.cb )
        {
          v8->mkid.cb = 0;
          v10 = this->_shellFolderCur.ptr_->BindToObject(
                  this->_shellFolderCur.ptr_,
                  pidlRel,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  (void **)&psfNew);
          this->_hr = v10;
          if ( v10 >= 0 )
          {
            v11 = psfNew;
            ptr = this->_shellFolderCur.ptr_;
            if ( ptr != psfNew )
            {
              if ( psfNew )
              {
                psfNew->AddRef(psfNew);
                ptr = this->_shellFolderCur.ptr_;
              }
              v18.ptr_ = (IImmersiveWindowManager *)ptr;
              this->_shellFolderCur.ptr_ = v11;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              v11 = psfNew;
            }
            v4 = 1;
            v11->Release(v11);
          }
          this->_pidlRel->mkid.cb = v9;
          if ( v4 )
            goto LABEL_14;
        }
      }
    }
  }
  return v4;
}
