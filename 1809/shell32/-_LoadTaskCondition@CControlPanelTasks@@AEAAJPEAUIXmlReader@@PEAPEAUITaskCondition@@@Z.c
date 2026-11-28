/*
 * XREFs of ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800D6A6C
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800D7580 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180032BF0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800D8770 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskCondition(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct ITaskCondition **a3)
{
  char v3; // al
  HRESULT v5; // ebx
  unsigned __int64 v6; // rsi
  int v7; // eax
  int v8; // ecx
  bool v9; // r13
  char *v10; // r12
  wchar_t *v11; // r14
  size_t v12; // r15
  wchar_t *v13; // rax
  BOOL v14; // esi
  CControlPanelTasks *v15; // rcx
  struct INamedPropertyStore *v16; // rcx
  char v18; // [rsp+40h] [rbp-40h]
  LPCWCH lpString1; // [rsp+50h] [rbp-30h] BYREF
  struct INamedPropertyStore *v21; // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  int v23; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+6Ch] [rbp-14h] BYREF

  v3 = 0;
  v5 = 0;
  v18 = 0;
  v6 = -1LL;
  do
  {
    if ( v3 )
      break;
    v7 = 0;
    v23 = 0;
    while ( v7 != 1 && v7 != 15 )
    {
      v8 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v23);
      if ( v8 < 0 )
        v8 = 1;
      if ( v8 )
        return (unsigned int)v5;
      v7 = v23;
    }
    v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v5 < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
    {
      if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v24) >= 0 && v24 == 15 )
      {
        v3 = 1;
        v18 = 1;
        continue;
      }
      v5 = -2147467259;
    }
    else if ( CompareStringOrdinal(lpString1, -1, L"condition", -1, 1) == 2 )
    {
      v9 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) == 0;
      v5 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
             a2,
             L"name",
             0LL);
      if ( !v5 )
      {
        v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL);
        if ( v5 < 0 )
          return (unsigned int)v5;
        v10 = (char *)lpString1;
        do
          ++v6;
        while ( lpString1[v6] );
        v11 = 0LL;
        v12 = -1LL;
        if ( v6 + 1 >= v6 )
          v12 = v6 + 1;
        v5 = v6 + 1 < v6 ? 0x80070216 : 0;
        if ( v6 + 1 >= v6 )
        {
          v11 = 0LL;
          if ( is_mul_ok(v12, 2uLL) )
          {
            v13 = (wchar_t *)CoTaskMemAlloc(2 * v12);
            v11 = v13;
            if ( !v13 )
              return (unsigned int)-2147024882;
            v5 = 0;
            StringCchCopyNExW(v13, v12, v10, v6, 0LL, 0LL, 0x300u);
          }
          else
          {
            v5 = -2147024362;
          }
        }
        if ( v5 < 0 )
          return (unsigned int)v5;
        v14 = 0;
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"invert",
                0LL)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) >= 0 )
        {
          v14 = CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2;
        }
        v21 = 0LL;
        if ( v9 )
          v5 = CControlPanelTasks::_LoadTaskConditionParams(v15, a2, &v21);
        if ( v5 >= 0 )
        {
          v5 = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &ppv);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, BOOL, struct INamedPropertyStore *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   v11,
                   v14,
                   v21);
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))ppv)(
                     ppv,
                     &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                     a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v16 = v21;
          v21 = 0LL;
          if ( v16 )
            ((void (__fastcall *)(struct INamedPropertyStore *))v16->lpVtbl->Release)(v16);
        }
        CoTaskMemFree(v11);
        v6 = -1LL;
      }
    }
    v3 = v18;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
