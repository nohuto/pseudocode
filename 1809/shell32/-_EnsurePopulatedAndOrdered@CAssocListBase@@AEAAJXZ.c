/*
 * XREFs of ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1801A3A84
 * Callers:
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801A08E0 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1801A09D0 (-AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z @ 0x1801A1270 (-EnumerateElements@CAssocListBase@@UEAAJPEAPEAUIEnumerateAssociationElements@@@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1801A1710 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A0218 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x1801A06B8 (--_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1801A256C (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1801A39AC (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 */

__int64 __fastcall CAssocListBase::_EnsurePopulatedAndOrdered(CAssocListBase *this)
{
  char v1; // r12
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // r14
  signed int v6; // eax
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  int v9; // r13d
  unsigned __int64 v10; // rdi
  _DWORD *v11; // rcx
  _DWORD *v12; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // r8
  signed int v16; // eax
  __int64 v17; // rcx
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h]
  unsigned int v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h]
  __int64 v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+58h] [rbp-18h]

  v1 = 0;
  if ( *((_BYTE *)this + 64) )
  {
    return (unsigned int)*((_DWORD *)this + 17);
  }
  else
  {
    v4 = *(_QWORD *)this;
    *((_BYTE *)this + 64) = 1;
    v5 = (*(__int64 (__fastcall **)(CAssocListBase *, unsigned int *))(v4 + 56))(this, &v21);
    v20 = v5;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v6 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
           (__int64)&v22,
           v21);
    v7 = v23;
    v3 = v6;
    v8 = 0LL;
    while ( v3 >= 0 )
    {
      if ( v8 >= v21 )
        break;
      v9 = *(_DWORD *)(v5 + 4 * v8);
      v10 = 0LL;
      v19 = 0LL;
      if ( *((_QWORD *)this + 5) )
      {
        v11 = (_DWORD *)*((_QWORD *)this + 4);
        v12 = v11;
        while ( *v12 != v9 )
        {
          ++v10;
          v12 += 4;
          if ( v10 >= *((_QWORD *)this + 5) )
            goto LABEL_15;
        }
        v1 = 1;
        v13 = 16 * v10;
        v14 = *(_QWORD *)&v11[4 * v10 + 2];
        *(_QWORD *)&v11[4 * v10 + 2] = 0LL;
        v19 = v14;
        if ( v10 < *((_QWORD *)this + 5) )
        {
          CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'((CAssocListBase::ASSOC_ELEMENT *)(v13 + *((_QWORD *)this + 4)));
          v15 = *((_QWORD *)this + 5);
          if ( v10 != v15 - 1 )
          {
            memmove_0(
              (void *)(v13 + *((_QWORD *)this + 4)),
              (const void *)(v13 + *((_QWORD *)this + 4) + 16),
              16 * (v15 - v10) - 16);
            v15 = *((_QWORD *)this + 5);
          }
          *((_QWORD *)this + 5) = v15 - 1;
        }
        v5 = v20;
      }
LABEL_15:
      v3 = 0;
      if ( v7 == v25 )
      {
        v16 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                (__int64)&v22,
                v7 + 1);
        v7 = v23;
        v3 = v16;
        if ( v16 < 0 )
          continue;
      }
      v23 = ++v7;
      v17 = v22 - 16 + 16 * v7;
      if ( v17 )
      {
        *(_DWORD *)v17 = v9;
        *(_BYTE *)(v17 + 4) = v1;
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v17 + 8), &v19);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
      ++v8;
      v1 = 0;
    }
    *((_DWORD *)this + 17) = v3;
    if ( v3 >= 0 )
    {
      CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)this + 32);
      *((_QWORD *)this + 4) = v22;
      *((_QWORD *)this + 6) = v24;
      *((_QWORD *)this + 7) = v25;
      *((_QWORD *)this + 5) = v7;
      v22 = 0LL;
      v24 = 0LL;
      v23 = 0LL;
      v25 = 0LL;
    }
    CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)&v22);
  }
  return (unsigned int)v3;
}
