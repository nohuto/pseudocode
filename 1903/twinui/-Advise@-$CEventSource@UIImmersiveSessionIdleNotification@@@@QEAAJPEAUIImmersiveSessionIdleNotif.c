/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1800232E0
 * Callers:
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1800232D0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x180068AA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x180037F24 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveSessionIdleNotification>::Advise(
        CEventSource<IImmersiveSessionIdleNotification> *this,
        IImmersiveSessionIdleNotification *punk,
        unsigned int *pdwCookie)
{
  int v6; // edi
  unsigned __int64 v7; // r8
  char v8; // al
  unsigned __int64 v9; // rcx
  IImmersiveSessionIdleNotification **v10; // rdx
  unsigned __int64 celem; // rdx
  unsigned int v12; // esi
  unsigned __int64 v13; // rcx
  IImmersiveSessionIdleNotification **v14; // rdx

  *pdwCookie = 0;
  v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         &this->_spaSinks,
         5uLL,
         (unsigned __int64)pdwCookie);
  if ( v6 >= 0 )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( v9 >= this->_spaSinks._celem )
        break;
      v10 = &this->_spaSinks._parray[v9];
      if ( *v10 )
      {
        v8 = 0;
      }
      else
      {
        v8 = 1;
        if ( v10 )
          *v10 = punk;
        *pdwCookie = v9;
      }
      ++v9;
    }
    while ( !v8 );
    if ( v8 )
      goto LABEL_14;
    celem = this->_spaSinks._celem;
    v12 = 0;
    v6 = 0;
    if ( celem != this->_spaSinks._celemCapacity
      || (v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 &this->_spaSinks,
                 celem + 1,
                 v7),
          v6 >= 0) )
    {
      v13 = ++this->_spaSinks._celem;
      v14 = &this->_spaSinks._parray[v13 - 1];
      if ( v14 )
      {
        *v14 = punk;
        v13 = this->_spaSinks._celem;
      }
      v12 = v13 - 1;
    }
    if ( v6 >= 0 )
    {
      *pdwCookie = v12;
LABEL_14:
      ++this->_cNonNullSinks;
      ++*pdwCookie;
      punk->AddRef(punk);
    }
  }
  return (unsigned int)v6;
}
