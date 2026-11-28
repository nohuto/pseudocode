/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800DEDFC
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800DEA58 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800555A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1800DF120 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  int v3; // r15d
  __int64 (__fastcall ***v4)(void *, GUID *, struct INamedPropertyStore **); // rcx
  int v6; // ebx
  char v7; // r13
  int v8; // eax
  int v9; // ecx
  CControlPanelTasks *v10; // rcx
  char *v11; // r12
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r14
  wchar_t *v14; // rsi
  wchar_t *v15; // rax
  void *v16; // rcx
  HRESULT v17; // eax
  unsigned int v18; // ebx
  _QWORD v21[3]; // [rsp+48h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+70h] [rbp-10h] BYREF

  v3 = 0;
  v4 = 0LL;
  v6 = 0;
  ppv = 0LL;
  v7 = 0;
  while ( 2 )
  {
    if ( !v7 )
    {
      v8 = 0;
      v24 = 0;
      while ( v8 != 1 && v8 != 15 )
      {
        v9 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v24);
        if ( v9 < 0 )
          v9 = 1;
        if ( v9 )
          goto LABEL_41;
        v8 = v24;
      }
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
             a2,
             &lpString1,
             0LL);
      if ( v6 < 0 )
        goto LABEL_38;
      if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
      {
        if ( CControlPanelTasks::_ReachedEndElement(v10, a2) )
          v7 = 1;
        else
          v6 = -2147467259;
        goto LABEL_29;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"parameter", -1, 1) != 2 )
        goto LABEL_29;
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( v6 )
        goto LABEL_29;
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
              goto LABEL_38;
            StringCchCopyNExW(v15, v12 + 1, v11, v12, 0LL, 0LL, 0x300u);
          }
          else
          {
            v3 = -2147024362;
          }
          if ( v3 >= 0 )
          {
            v3 = 0;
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
                  v21[2] = 0LL;
                  v21[0] = 31LL;
                  v21[1] = lpString1;
                  v6 = (*(__int64 (__fastcall **)(void *, wchar_t *, _QWORD *))(*(_QWORD *)v16 + 32LL))(v16, v14, v21);
                }
              }
            }
            CoTaskMemFree(v14);
LABEL_29:
            if ( v6 >= 0 )
            {
              v4 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
              continue;
            }
LABEL_41:
            v4 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
            break;
          }
        }
      }
      goto LABEL_38;
    }
    break;
  }
  if ( v6 < 0 || !v7 || !v4 )
  {
LABEL_38:
    v18 = -2147467259;
    *a3 = 0LL;
    goto LABEL_37;
  }
  v18 = (**v4)(v4, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a3);
LABEL_37:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return v18;
}
