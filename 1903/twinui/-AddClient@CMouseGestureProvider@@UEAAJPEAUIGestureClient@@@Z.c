/*
 * XREFs of ?AddClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802B2170
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CMouseGestureProvider::AddClient(CMouseGestureProvider *this, IGestureClient *pClient, BUCKET **a3)
{
  CCoSimpleArray<IGestureClient *,4294967294,CSimpleArrayStandardCompareHelper<IGestureClient *> > *p_rgClients; // rbx
  unsigned __int64 celem; // rdx
  __int64 result; // rax
  IGestureClient **v7; // r8

  p_rgClients = &this->_rgClients;
  celem = this->_rgClients._celem;
  result = 0LL;
  if ( celem != this->_rgClients._celemCapacity
    || (result = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_rgClients,
                   celem + 1,
                   a3),
        (int)result >= 0) )
  {
    v7 = &p_rgClients->_parray[p_rgClients->_celem++];
    if ( v7 )
      *v7 = pClient;
  }
  return result;
}
