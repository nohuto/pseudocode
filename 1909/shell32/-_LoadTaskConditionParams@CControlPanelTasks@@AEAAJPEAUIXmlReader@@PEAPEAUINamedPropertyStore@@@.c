/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800E8500
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800E6758 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A98A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  int v3; // r14d
  __int64 (__fastcall ***v4)(void *, GUID *, struct INamedPropertyStore **); // rcx
  char v5; // al
  int v7; // ebx
  unsigned int v8; // r13d
  int v9; // eax
  int v10; // ecx
  char *v11; // r12
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r15
  wchar_t *v14; // rsi
  wchar_t *v15; // rax
  void *v16; // rcx
  HRESULT v17; // eax
  char v19; // [rsp+40h] [rbp-29h]
  _QWORD v21[3]; // [rsp+50h] [rbp-19h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-1h] BYREF
  void *ppv; // [rsp+70h] [rbp+7h] BYREF
  int v24; // [rsp+78h] [rbp+Fh] BYREF
  int v25; // [rsp+7Ch] [rbp+13h] BYREF

  v3 = 0;
  v4 = 0LL;
  v5 = 0;
  ppv = 0LL;
  v7 = 0;
  v19 = 0;
  v8 = -2147467259;
  while ( 2 )
  {
    if ( !v5 )
    {
      v9 = 0;
      v24 = 0;
      while ( v9 != 1 && v9 != 15 )
      {
        v10 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v24);
        if ( v10 < 0 )
          v10 = 1;
        if ( v10 )
          goto LABEL_43;
        v9 = v24;
      }
      v7 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
             a2,
             &lpString1,
             0LL);
      if ( v7 < 0 )
        goto LABEL_40;
      if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
      {
        if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v25) >= 0 && v25 == 15 )
        {
          v5 = 1;
          v19 = 1;
LABEL_30:
          if ( v7 >= 0 )
          {
            v4 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
            continue;
          }
LABEL_43:
          v4 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
          v5 = v19;
          break;
        }
        v7 = -2147467259;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) == 2 )
      {
        v7 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"name",
               0LL);
        if ( !v7 )
        {
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) >= 0 )
          {
            v11 = (char *)lpString1;
            v12 = -1LL;
            do
              ++v12;
            while ( lpString1[v12] );
            v13 = v12 + 1;
            if ( v12 + 1 >= v12 )
            {
              v14 = 0LL;
              if ( is_mul_ok(v13, 2uLL) )
              {
                v15 = (wchar_t *)CoTaskMemAlloc(2 * v13);
                v14 = v15;
                if ( !v15 )
                  goto LABEL_40;
                StringCchCopyNExW(v15, v12 + 1, v11, v12, 0LL, 0LL, 0x300u);
              }
              else
              {
                v3 = -2147024362;
              }
              if ( v3 >= 0 )
              {
                v3 = 0;
                v7 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                       a2,
                       L"value",
                       0LL);
                if ( !v7 )
                {
                  v7 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                         a2,
                         &lpString1,
                         0LL);
                  if ( v7 >= 0 )
                  {
                    v16 = ppv;
                    if ( !ppv )
                    {
                      v17 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
                      v16 = ppv;
                      v7 = v17;
                    }
                    if ( v7 >= 0 )
                    {
                      v21[0] = 31LL;
                      v21[2] = 0LL;
                      v21[1] = lpString1;
                      v7 = (*(__int64 (__fastcall **)(void *, wchar_t *, _QWORD *))(*(_QWORD *)v16 + 32LL))(
                             v16,
                             v14,
                             v21);
                    }
                  }
                }
                CoTaskMemFree(v14);
                goto LABEL_29;
              }
            }
          }
          goto LABEL_40;
        }
      }
LABEL_29:
      v5 = v19;
      goto LABEL_30;
    }
    break;
  }
  if ( v7 < 0 || !v5 || !v4 )
  {
LABEL_40:
    *a3 = 0LL;
    goto LABEL_39;
  }
  v8 = (**v4)(v4, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a3);
LABEL_39:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return v8;
}
