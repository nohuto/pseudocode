/*
 * XREFs of ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180303BE8
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180303174 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180030300 (DPA_Sort.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C15C0 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180302D3C (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker::_ReturnInitialResults(LPARAM lParam)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rcx
  int Instance; // ebx
  struct _DPA *v5; // rcx
  _QWORD *v6; // rsi
  int v7; // ebp
  __int64 v8; // r14
  int *v9; // rax
  int v10; // ecx
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  void *v14; // rcx
  void *v16; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+28h] [rbp-30h] BYREF

  Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
               *(_QWORD *)(lParam + 120),
               &v17);
  if ( Instance >= 0 )
  {
    if ( v17 > 1 )
    {
      v5 = *(struct _DPA **)(lParam + 160);
      if ( v5 )
        g_pfn_DPA_Sort(v5, CSuggestFilterWorker::s_CompareFilter, lParam);
      Instance = CSuggestFilterWorker::_DeDupeResults(lParam);
    }
    if ( Instance >= 0 )
    {
      v6 = (_QWORD *)(lParam + 168);
      v7 = 0;
      Instance = CEnumerableObjectCollection::CreateInstance(v3, v2, (void **)(lParam + 168));
      if ( Instance >= 0 )
      {
        v8 = 0LL;
        do
        {
          v9 = *(int **)(lParam + 160);
          if ( v9 )
            v10 = *v9;
          else
            v10 = 0;
          if ( v7 >= v10 )
            break;
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 40LL))(
                  *v6,
                  *(_QWORD *)(v8 + *((_QWORD *)v9 + 1)));
          ++v7;
          v8 += 8LL;
          Instance = v11;
        }
        while ( v11 >= 0 );
        if ( Instance >= 0 )
        {
          v12 = 0LL;
          Instance = -2147467259;
          v16 = 0LL;
          if ( *(_QWORD *)(lParam + 152) )
          {
            v13 = CMarshaledInterface::_Unmarshal(
                    (CMarshaledInterface *)(lParam + 152),
                    &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                    &v16,
                    1);
            v12 = v16;
            Instance = v13;
          }
          if ( Instance >= 0 )
          {
            *(_DWORD *)(lParam + 84) = 1;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 48LL))(v12);
            v14 = v16;
            *(_DWORD *)(lParam + 84) = 0;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
          *v6 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
