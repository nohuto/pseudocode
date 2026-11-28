/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801D8FF4
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801D7FD0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180014C80 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062BA8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A9530 (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801D6080 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x1801D6294 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ??$_MergeSort@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXAEBVPWSTRCompare@CExtensionList@@_K1@Z @ 0x1801DB6D8 (--$_MergeSort@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1801DB7B4 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     memmove_0 @ 0x180237164 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExtensionList::_InitializeWithFilterAndSortOptions(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        HSTRING a4,
        int a5,
        unsigned int a6,
        HSTRING a7)
{
  __int64 v9; // r15
  unsigned int v10; // esi
  int ExtensionIdFromExtensionItem; // edi
  HSTRING v12; // r14
  IMalloc *StringRawBuffer; // rax
  void *v14; // rbx
  unsigned __int64 v15; // rcx
  _QWORD *v16; // rdx
  HSTRING v17; // rcx
  unsigned __int64 v18; // r14
  struct CONDITIONEVALPROPS *v19; // r8
  int DoesItemMatchCondition; // eax
  int v21; // ecx
  PCWSTR v22; // rbx
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // r9
  int v25; // edx
  unsigned __int64 v26; // rcx
  char *v27; // r8
  signed __int64 v28; // r10
  unsigned __int16 v29; // ax
  int v30; // eax
  char **v31; // r10
  unsigned __int16 *v32; // rax
  int v33; // r9d
  int v34; // r8d
  __int64 v35; // rsi
  __int64 v36; // rdx
  _QWORD *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  LPVOID v40; // rcx
  unsigned __int64 i; // rbx
  unsigned __int64 v42; // rcx
  LPVOID *v43; // rsi
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rbx
  unsigned __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rcx
  LPVOID pv; // [rsp+38h] [rbp-91h] BYREF
  __int64 v52; // [rsp+40h] [rbp-89h] BYREF
  _QWORD *v53; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int64 v54; // [rsp+50h] [rbp-79h]
  LPVOID v55; // [rsp+58h] [rbp-71h] BYREF
  __int64 v56; // [rsp+60h] [rbp-69h]
  HSTRING string; // [rsp+68h] [rbp-61h] BYREF
  int v58; // [rsp+70h] [rbp-59h]
  __int64 v59; // [rsp+78h] [rbp-51h]
  _QWORD v60[4]; // [rsp+88h] [rbp-41h] BYREF
  __int128 v61; // [rsp+A8h] [rbp-21h]
  __int128 v62; // [rsp+B8h] [rbp-11h]
  __int64 v63; // [rsp+C8h] [rbp-1h]

  v59 = -2LL;
  v9 = a1;
  v10 = 0;
  ExtensionIdFromExtensionItem = 0;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v12 = a7;
  if ( !a7 )
    goto LABEL_26;
  LODWORD(v52) = 0;
  ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(HSTRING, __int64 *))(*(_QWORD *)a7 + 24LL))(a7, &v52);
  if ( ExtensionIdFromExtensionItem < 0 )
    goto LABEL_26;
  while ( v10 < (unsigned int)v52 )
  {
    a7 = 0LL;
    ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(HSTRING, _QWORD, GUID *, HSTRING *))(*(_QWORD *)v12 + 32LL))(
                                     v12,
                                     v10,
                                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                     &a7);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (struct IExtensionListItem *)a7,
                                       (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem >= 0 )
      {
        pv = 0LL;
        StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(string, 0LL);
        ExtensionIdFromExtensionItem = CoAllocString(StringRawBuffer, (unsigned __int16 **)&pv);
        v14 = pv;
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          ExtensionIdFromExtensionItem = 0;
          v15 = v54;
          if ( v54 == v56 )
          {
            ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                                             (__int64)&v53,
                                             v54 + 1);
            if ( ExtensionIdFromExtensionItem >= 0 )
            {
              v15 = v54;
              goto LABEL_10;
            }
          }
          else
          {
LABEL_10:
            v54 = v15 + 1;
            v16 = &v53[v15];
            if ( v16 )
              *v16 = v14;
          }
          if ( ExtensionIdFromExtensionItem >= 0 )
            v14 = 0LL;
        }
        CoTaskMemFree(v14);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    v17 = a7;
    if ( a7 )
    {
      a7 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 16LL))(v17);
    }
    ++v10;
    if ( ExtensionIdFromExtensionItem < 0 )
      break;
  }
  v9 = a1;
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    ExtensionIdFromExtensionItem = 0;
    if ( v54 > 1 )
    {
      v55 = 0LL;
      if ( is_mul_ok(v54 >> 1, 8uLL) )
      {
        ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(
                                         (IMalloc *)&v55,
                                         ((v54 >> 1) * (unsigned __int128)8u) >> 64,
                                         0LL,
                                         8 * (v54 >> 1),
                                         &v55);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MergeSort<CExtensionList::PWSTRCompare>(
            &v53,
            &a7,
            0LL,
            v54);
          CoTaskMemFree(v55);
          v55 = 0LL;
        }
      }
      else
      {
        ExtensionIdFromExtensionItem = -2147024362;
      }
    }
  }
LABEL_26:
  v18 = 0LL;
LABEL_72:
  if ( ExtensionIdFromExtensionItem >= 0 && v18 < a2[1] )
  {
    pv = 0LL;
    ExtensionIdFromExtensionItem = (***(__int64 (__fastcall ****)(_QWORD, GUID *, LPVOID *))(*a2 + 8 * v18))(
                                     *(_QWORD *)(*a2 + 8 * v18),
                                     &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b,
                                     &pv);
    if ( ExtensionIdFromExtensionItem < 0 )
      goto LABEL_69;
    v52 = 0LL;
    ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)pv + 24LL))(
                                     pv,
                                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v52);
    if ( ExtensionIdFromExtensionItem < 0 )
      goto LABEL_67;
    if ( a3 )
    {
      LODWORD(a7) = 0;
      v60[2] = 0LL;
      v62 = 0LL;
      v63 = 0LL;
      v60[0] = v52;
      v60[1] = a3;
      v60[3] = 0LL;
      v61 = 0LL;
      DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct CONDITIONEVALINFO *)v60, (int *)&a7, v19);
      v21 = (int)a7;
      if ( DoesItemMatchCondition < 0 )
        v21 = 0;
      if ( !v21 )
        goto LABEL_67;
    }
    a7 = 0LL;
    ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                     *(struct IExtensionListItem **)(*a2 + 8 * v18),
                                     (struct Windows::Internal::String *)&a7);
    if ( ExtensionIdFromExtensionItem < 0 )
      goto LABEL_65;
    v22 = WindowsGetStringRawBuffer(a7, 0LL);
    if ( !v54 )
      goto LABEL_60;
    v23 = 0LL;
    v24 = v54 - 1;
    v25 = 0;
    while ( 1 )
    {
      v26 = (v24 + v23) >> 1;
      v27 = (char *)v53[v26];
      v28 = (char *)v22 - v27;
      while ( 1 )
      {
        v29 = *(_WORD *)v27;
        if ( *(_WORD *)v27 != *(_WORD *)&v27[v28] )
          break;
        v27 += 2;
        if ( !v29 )
        {
          v30 = 0;
          goto LABEL_42;
        }
      }
      v30 = v29 < *(_WORD *)&v27[v28] ? -1 : 1;
LABEL_42:
      if ( v30 <= 0 )
      {
        if ( v30 >= 0 )
        {
          if ( v26 )
          {
            v31 = (char **)&v53[v26 - 1];
            do
            {
              v32 = (unsigned __int16 *)*v31;
              do
              {
                v33 = *(unsigned __int16 *)((char *)v32 + (char *)v22 - *v31);
                v34 = *v32 - v33;
                if ( v34 )
                  break;
                ++v32;
              }
              while ( v33 );
              if ( v34 )
                break;
              --v31;
              --v26;
            }
            while ( v26 );
          }
LABEL_59:
          if ( v25 < 0 )
          {
LABEL_60:
            v35 = *a2;
            ExtensionIdFromExtensionItem = 0;
            v36 = *(_QWORD *)(v9 + 40);
            if ( v36 != *(_QWORD *)(v9 + 56)
              || (ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
                                                   v9 + 32,
                                                   v36 + 1),
                  ExtensionIdFromExtensionItem >= 0) )
            {
              v37 = (_QWORD *)(*(_QWORD *)(v9 + 32) + 8 * (*(_QWORD *)(v9 + 40))++);
              if ( v37 )
              {
                v38 = *(_QWORD *)(v35 + 8 * v18);
                *v37 = v38;
                if ( v38 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
              }
            }
          }
LABEL_65:
          if ( a7 )
            WindowsDeleteString(a7);
LABEL_67:
          v39 = v52;
          if ( v52 )
          {
            v52 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
          }
LABEL_69:
          v40 = pv;
          if ( pv )
          {
            pv = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v40 + 16LL))(v40);
          }
          ++v18;
          goto LABEL_72;
        }
        v23 = v26 + 1;
      }
      else if ( v26 )
      {
        v24 = v26 - 1;
      }
      else
      {
        v25 = -2147319765;
      }
      if ( v24 < v23 )
        v25 = -2147319765;
      if ( v25 < 0 )
        goto LABEL_59;
    }
  }
  for ( i = 0LL; i < v54; ++i )
    CoTaskMemFree((LPVOID)v53[i]);
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( a5 )
    {
      string = a4;
      v58 = a5;
      ExtensionIdFromExtensionItem = 0;
      v42 = *(_QWORD *)(v9 + 40);
      if ( v42 > 1 )
      {
        v43 = (LPVOID *)(v9 + 48);
        v44 = v42 >> 1;
        *(_QWORD *)(v9 + 48) = 0LL;
        if ( is_mul_ok(v44, 8uLL) )
        {
          ExtensionIdFromExtensionItem = CTCoAllocPolicy::Realloc(
                                           (IMalloc *)v44,
                                           (v44 * (unsigned __int128)8uLL) >> 64,
                                           0LL,
                                           8 * v44,
                                           (void **)(v9 + 48));
          if ( ExtensionIdFromExtensionItem >= 0 )
          {
            CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeSort<CExtensionList::ExtensionCompare>(
              v9 + 32,
              &string,
              0LL,
              *(_QWORD *)(v9 + 40));
            CoTaskMemFree(*v43);
            *v43 = 0LL;
          }
        }
        else
        {
          ExtensionIdFromExtensionItem = -2147024362;
        }
      }
    }
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      while ( 1 )
      {
        v45 = *(_QWORD *)(v9 + 40);
        if ( v45 <= a6 )
          break;
        v46 = v45 - 1;
        v47 = *(_QWORD *)(v9 + 40);
        if ( v46 >= v47 )
        {
          ExtensionIdFromExtensionItem = -2147316575;
          break;
        }
        v48 = *(_QWORD *)(v9 + 32);
        v49 = *(_QWORD *)(v48 + 8 * v46);
        if ( v49 )
        {
          *(_QWORD *)(v48 + 8 * v46) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
          v47 = *(_QWORD *)(v9 + 40);
        }
        if ( v46 != v47 - 1 )
        {
          memmove_0(
            (void *)(*(_QWORD *)(v9 + 32) + 8 * v46),
            (const void *)(*(_QWORD *)(v9 + 32) + 8 * v46 + 8),
            8 * (v47 - v46) - 8);
          v47 = *(_QWORD *)(v9 + 40);
        }
        *(_QWORD *)(v9 + 40) = v47 - 1;
        ExtensionIdFromExtensionItem = 0;
      }
    }
  }
  if ( v53 )
    CoTaskMemFree(v53);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
