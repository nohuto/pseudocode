/*
 * XREFs of ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800B8B8C
 * Callers:
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800B8E58 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E1B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x1800B8B40 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800BB078 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskConditionParams(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct INamedPropertyStore **a3)
{
  int v3; // r14d
  __int64 (__fastcall ***v4)(void *, GUID *, struct INamedPropertyStore **); // rcx
  int v6; // ebx
  char v7; // r13
  CControlPanelTasks *v8; // rcx
  char *v9; // r12
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  wchar_t *v12; // rsi
  wchar_t *v13; // rax
  void *v14; // rcx
  HRESULT v15; // eax
  unsigned int v16; // ebx
  _QWORD v19[3]; // [rsp+48h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp-18h] BYREF

  v3 = 0;
  v4 = 0LL;
  ppv = 0LL;
  v6 = 0;
  v7 = 0;
  while ( !v7 )
  {
    if ( CPL_MoveToNextElement(a2, 0LL) )
      goto LABEL_35;
    v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v6 < 0 )
      goto LABEL_32;
    if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      if ( CControlPanelTasks::_ReachedEndElement(v8, a2) )
        v7 = 1;
      else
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
          goto LABEL_32;
        v9 = (char *)lpString1;
        v10 = -1LL;
        do
          ++v10;
        while ( lpString1[v10] );
        v11 = v10 + 1;
        if ( v10 + 1 < v10 )
          goto LABEL_32;
        v12 = 0LL;
        if ( is_mul_ok(v11, 2uLL) )
        {
          v13 = (wchar_t *)CoTaskMemAlloc(2 * v11);
          v12 = v13;
          if ( !v13 )
            goto LABEL_32;
          StringCchCopyNExW(v13, v10 + 1, v9, v10, 0LL, 0LL, 0x300u);
        }
        else
        {
          v3 = -2147024362;
        }
        if ( v3 < 0 )
          goto LABEL_32;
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
            v14 = ppv;
            if ( !ppv )
            {
              v15 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
              v14 = ppv;
              v6 = v15;
            }
            if ( v6 >= 0 )
            {
              v19[0] = 31LL;
              v19[2] = 0LL;
              v19[1] = lpString1;
              v6 = (*(__int64 (__fastcall **)(void *, wchar_t *, _QWORD *))(*(_QWORD *)v14 + 32LL))(v14, v12, v19);
            }
          }
        }
        CoTaskMemFree(v12);
      }
    }
    if ( v6 < 0 )
    {
LABEL_35:
      v4 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
      break;
    }
    v4 = (__int64 (__fastcall ***)(void *, GUID *, struct INamedPropertyStore **))ppv;
  }
  if ( v6 >= 0 && v7 && v4 )
  {
    v16 = (**v4)(v4, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, a3);
    goto LABEL_31;
  }
LABEL_32:
  v16 = -2147467259;
  *a3 = 0LL;
LABEL_31:
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
  return v16;
}
