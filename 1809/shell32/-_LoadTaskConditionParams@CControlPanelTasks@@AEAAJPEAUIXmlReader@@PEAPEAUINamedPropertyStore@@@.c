/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800D8770
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800D6A6C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180032BF0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  __int64 (__fastcall ***v3)(void *, GUID *, struct INamedPropertyStore **); // rcx
  char v4; // al
  int v6; // ebx
  size_t v7; // r15
  unsigned int v8; // r13d
  int v9; // eax
  int v10; // ecx
  char *v11; // r12
  unsigned __int64 v12; // rbx
  wchar_t *v13; // r14
  signed int v14; // esi
  wchar_t *v15; // rax
  void *v16; // rcx
  HRESULT v17; // eax
  char v19; // [rsp+40h] [rbp-29h]
  _QWORD v21[3]; // [rsp+50h] [rbp-19h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-1h] BYREF
  void *ppv; // [rsp+70h] [rbp+7h] BYREF
  int v24; // [rsp+78h] [rbp+Fh] BYREF
  int v25; // [rsp+7Ch] [rbp+13h] BYREF

  v3 = 0LL;
  v4 = 0;
  ppv = 0LL;
  v6 = 0;
  v19 = 0;
  v7 = -1LL;
  v8 = -2147467259;
  while ( 2 )
  {
    if ( !v4 )
    {
      v9 = 0;
      v24 = 0;
      while ( v9 != 1 && v9 != 15 )
      {
        v10 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v24);
        if ( v10 < 0 )
          v10 = 1;
        if ( v10 )
          goto LABEL_45;
        v9 = v24;
      }
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
             a2,
             &lpString1,
             0LL);
      if ( v6 < 0 )
        goto LABEL_42;
      if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
      {
        if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v25) >= 0 && v25 == 15 )
        {
          v4 = 1;
          v19 = 1;
LABEL_32:
          if ( v6 >= 0 )
          {
            v3 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
            continue;
          }
LABEL_45:
          v3 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
          v4 = v19;
          break;
        }
        v6 = -2147467259;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) == 2 )
      {
        v6 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"name",
               0LL);
        if ( !v6 )
        {
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) < 0 )
            goto LABEL_42;
          v11 = (char *)lpString1;
          v12 = -1LL;
          do
            ++v12;
          while ( lpString1[v12] );
          v13 = 0LL;
          if ( v12 + 1 >= v12 )
            v7 = v12 + 1;
          v14 = v12 + 1 < v12 ? 0x80070216 : 0;
          if ( v12 + 1 >= v12 )
          {
            v14 = 0;
            v13 = 0LL;
            if ( is_mul_ok(v7, 2uLL) )
            {
              v15 = (wchar_t *)CoTaskMemAlloc(2 * v7);
              v13 = v15;
              if ( !v15 )
                goto LABEL_42;
              StringCchCopyNExW(v15, v7, v11, v12, 0LL, 0LL, 0x300u);
            }
            else
            {
              v14 = -2147024362;
            }
          }
          if ( v14 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                   a2,
                   L"value",
                   0LL);
            if ( !v6 )
            {
              v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                     a2,
                     &lpString1,
                     0LL);
              if ( v6 >= 0 )
              {
                v16 = ppv;
                if ( !ppv )
                {
                  v17 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
                  v16 = ppv;
                  v6 = v17;
                }
                if ( v6 >= 0 )
                {
                  v21[0] = 31LL;
                  v21[2] = 0LL;
                  v21[1] = lpString1;
                  v6 = (*(__int64 (__fastcall **)(void *, wchar_t *, _QWORD *))(*(_QWORD *)v16 + 32LL))(v16, v13, v21);
                }
              }
            }
            CoTaskMemFree(v13);
            v7 = -1LL;
            goto LABEL_31;
          }
          goto LABEL_42;
        }
      }
LABEL_31:
      v4 = v19;
      goto LABEL_32;
    }
    break;
  }
  if ( v6 < 0 || !v4 || !v3 )
  {
LABEL_42:
    *a3 = 0LL;
    goto LABEL_41;
  }
  v8 = (**v3)(v3, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a3);
LABEL_41:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return v8;
}
