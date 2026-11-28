/*
 * XREFs of ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803E8640
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803E88D0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803E817C (--$_Uninit_copy@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV.c)
 *     ?_Buy@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAA_N_K@Z @ 0x1803EB010 (-_Buy@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$alloc.c)
 *     ?clear@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1803EB500 (-clear@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allo.c)
 */

std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *__fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::operator=(
        std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *this,
        const std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *_Right,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> > > *a4)
{
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > **Myfirst; // rsi
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *Mylast; // r12
  unsigned __int64 v9; // rcx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v10; // r15
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v11; // rbx
  unsigned __int64 v12; // rdx
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v13; // r15
  SttInternal::IInternalMessageReceivedListener *v14; // rcx
  SttInternal::IInternalMessageReceivedListener *v15; // rcx
  Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *v16; // r13
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v17; // r15
  SttInternal::IInternalMessageReceivedListener *v18; // rcx
  SttInternal::IInternalMessageReceivedListener *ptr; // rcx
  std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> > > *v20; // r9
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v21; // [rsp+70h] [rbp+8h] BYREF

  v21.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this;
  if ( this != _Right )
  {
    Myfirst = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)_Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::clear(this);
    }
    else
    {
      v9 = ((char *)Mylast - (char *)Myfirst) >> 3;
      v10 = this->_Mylast;
      v11 = this->_Myfirst;
      v12 = v10 - this->_Myfirst;
      if ( v9 > v12 )
      {
        if ( v9 > this->_Myend - v11 )
        {
          if ( v11 )
          {
            if ( v11 != v10 )
            {
              do
              {
                ptr = v11->ptr_;
                if ( v11->ptr_ )
                {
                  v11->ptr_ = 0LL;
                  ptr->Release(ptr);
                }
                ++v11;
              }
              while ( v11 != v10 );
              v11 = this->_Myfirst;
            }
            operator delete(v11);
          }
          if ( std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Buy(
                 this,
                 _Right->_Mylast - _Right->_Myfirst) )
          {
            try
            {
              this->_Mylast = (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(_Right->_Myfirst, _Right->_Mylast, (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)this->_Myfirst, v20);
            }
            catch ( ... )
            {
              std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Tidy((std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>> *)v21.ptr_);
              throw;
            }
          }
        }
        else
        {
          v16 = (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)&Myfirst[v12];
          if ( Myfirst != (CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)v16 )
          {
            do
            {
              v17 = *Myfirst;
              if ( (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v11->ptr_ != *Myfirst )
              {
                v21.ptr_ = *Myfirst;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
                v18 = v11->ptr_;
                v11->ptr_ = (SttInternal::IInternalMessageReceivedListener *)v17;
                if ( v18 )
                  v18->Release(v18);
              }
              ++v11;
              ++Myfirst;
            }
            while ( Myfirst != (CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)v16 );
            v10 = this->_Mylast;
            Mylast = _Right->_Mylast;
          }
          this->_Mylast = (Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *)std::_Uninit_copy<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>>(
                                                                                                     v16,
                                                                                                     Mylast,
                                                                                                     (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)v10,
                                                                                                     a4);
        }
      }
      else
      {
        if ( Myfirst != (CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)Mylast )
        {
          do
          {
            v13 = *Myfirst;
            if ( (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v11->ptr_ != *Myfirst )
            {
              v21.ptr_ = *Myfirst;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
              v14 = v11->ptr_;
              v11->ptr_ = (SttInternal::IInternalMessageReceivedListener *)v13;
              if ( v14 )
                v14->Release(v14);
            }
            ++v11;
            ++Myfirst;
          }
          while ( Myfirst != (CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)Mylast );
          v10 = this->_Mylast;
        }
        while ( v11 != v10 )
        {
          v15 = v11->ptr_;
          if ( v11->ptr_ )
          {
            v11->ptr_ = 0LL;
            v15->Release(v15);
          }
          ++v11;
        }
        this->_Mylast = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
      }
    }
  }
  return this;
}
