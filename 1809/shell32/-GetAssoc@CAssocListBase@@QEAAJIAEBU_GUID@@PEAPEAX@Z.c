/*
 * XREFs of ?GetAssoc@CAssocListBase@@QEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801A13D4
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801A0DD0 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsLink@CFileAssocList@@AEAAHXZ @ 0x1801A4180 (-_IsLink@CFileAssocList@@AEAAHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A0218 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1801A39AC (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ?_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801A40CC (-_GetOrCreate@CAssocListBase@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CAssocListBase::GetAssoc(CAssocListBase *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // edx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13[2]; // [rsp+28h] [rbp-10h] BYREF

  *a4 = 0LL;
  v4 = 0;
  if ( !*((_QWORD *)this + 5) )
    goto LABEL_7;
  v7 = *((_QWORD *)this + 4);
  v8 = 0LL;
  while ( *(_DWORD *)(v7 + 16 * v8) )
  {
    v8 = ++v4;
    if ( (unsigned __int64)v4 >= *((_QWORD *)this + 5) )
      goto LABEL_7;
  }
  v9 = CAssocListBase::_GetOrCreate(this, v4, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, a4);
  if ( v9 == -2147023741 )
  {
LABEL_7:
    v13[0] = 0LL;
    v9 = 0;
    v10 = *((_QWORD *)this + 5);
    if ( v10 != *((_QWORD *)this + 7)
      || (v9 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                 (char *)this + 32,
                 v10 + 1),
          v9 >= 0) )
    {
      ++*((_QWORD *)this + 5);
      v11 = *((_QWORD *)this + 4) - 16LL + 16LL * *((_QWORD *)this + 5);
      if ( v11 )
      {
        *(_DWORD *)v11 = 0;
        *(_BYTE *)(v11 + 4) = 0;
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v11 + 8), v13);
      }
    }
    if ( v9 >= 0 )
      v9 = CAssocListBase::_GetOrCreate(
             this,
             (unsigned int)*((_QWORD *)this + 5) - 1,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
  }
  return (unsigned int)v9;
}
