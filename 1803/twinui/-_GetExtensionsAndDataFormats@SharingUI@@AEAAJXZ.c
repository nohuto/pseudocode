/*
 * XREFs of ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x18032B9A8
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18032B5CC (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x18032A85C (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 *     WPP_SF_ddd @ 0x18032CF24 (WPP_SF_ddd.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall SharingUI::_GetExtensionsAndDataFormats(SharingUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // rbx
  LPVOID v8; // r15
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  void *v11; // rcx
  unsigned int i; // esi
  __int64 v13; // rbx
  LPVOID v14; // r15
  __int64 v15; // rdx
  _QWORD *v16; // rdx
  void *v17; // rcx
  unsigned int v19; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+50h] BYREF

  SharingUI::_CleanupExtensionsAndDataFormats(this);
  v2 = *((_QWORD *)this + 26);
  v20 = 0;
  v19 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 72LL))(v2, &v20);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 26) + 88LL))(
           *((_QWORD *)this + 26),
           &v19);
    if ( v4 >= 0 )
    {
      v4 = 0;
      v3 = v20 + v19;
      v6 = 0;
      if ( !(v20 + v19) )
        v4 = -2147418113;
      if ( (_DWORD)v3 )
      {
        do
        {
          if ( v6 >= v20 )
            break;
          v7 = *((_QWORD *)this + 26);
          pv = 0LL;
          CoTaskMemFree(0LL);
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 80LL))(v7, v6, &pv);
          if ( v4 < 0 )
          {
            v11 = pv;
          }
          else
          {
            v8 = pv;
            v9 = *((_QWORD *)this + 55);
            v4 = 0;
            if ( v9 != *((_QWORD *)this + 57)
              || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (char *)this + 432,
                         v9 + 1),
                  v4 >= 0) )
            {
              v10 = (_QWORD *)(*((_QWORD *)this + 54) + 8 * (*((_QWORD *)this + 55))++);
              if ( v10 )
                *v10 = v8;
            }
            v11 = pv;
            if ( v4 >= 0 )
              v11 = 0LL;
            pv = v11;
          }
          CoTaskMemFree(v11);
          ++v6;
        }
        while ( v4 >= 0 );
      }
      for ( i = 0; v4 >= 0 && i < v19; ++i )
      {
        v13 = *((_QWORD *)this + 26);
        pv = 0LL;
        CoTaskMemFree(0LL);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v13 + 96LL))(v13, i, &pv);
        if ( v4 < 0 )
        {
          v17 = pv;
        }
        else
        {
          v14 = pv;
          v15 = *((_QWORD *)this + 59);
          v4 = 0;
          if ( v15 != *((_QWORD *)this + 61)
            || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                       (char *)this + 464,
                       v15 + 1),
                v4 >= 0) )
          {
            v16 = (_QWORD *)(*((_QWORD *)this + 58) + 8 * (*((_QWORD *)this + 59))++);
            if ( v16 )
              *v16 = v14;
          }
          v17 = pv;
          if ( v4 >= 0 )
            v17 = 0LL;
          pv = v17;
        }
        CoTaskMemFree(v17);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, v5, (unsigned int)v4, v20, v19);
  }
  return (unsigned int)v4;
}
