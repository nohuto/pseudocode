/*
 * XREFs of ?_TrackPointer@CCrossSlideGestureProvider@@AEAAXI_N@Z @ 0x1802AF764
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AE624 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AEAD4 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AEC0C (-_OnPointerUp@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUCPoint@Geometry@@PEAU23@@Z @ 0x1802AE1B8 (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802AE540 (-_EnsureSet@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1802AF82C (-s_LookupEntry@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 */

void __fastcall CCrossSlideGestureProvider::_TrackPointer(CCrossSlideGestureProvider *this, __int64 a2, char a3)
{
  char *v3; // rbx
  char *v4; // rcx
  _DWORD *v5; // rax
  int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v6 = a2;
  v3 = (char *)this + 200;
  v4 = (char *)this + 200;
  if ( a3 )
  {
    if ( (int)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)v4) >= 0 )
    {
      v5 = (_DWORD *)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       *((_QWORD *)v3 + 2),
                       *((unsigned int *)v3 + 1),
                       &v6);
      if ( *v5 == 1 )
      {
        *v5 = 2;
        ++*((_DWORD *)v3 + 2);
        --*(_DWORD *)v3;
      }
    }
  }
  else
  {
    v7 = 0LL;
    CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
      (__int64)v4,
      a2,
      &v6,
      &v7);
  }
}
