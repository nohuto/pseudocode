/*
 * XREFs of ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800B8E58
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800B9980 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E1B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z @ 0x180051560 (-Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800B8B8C (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTaskCondition(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        struct ITaskCondition **a3)
{
  char v3; // al
  int v5; // ebx
  unsigned __int64 v6; // rsi
  int v7; // eax
  int v8; // ecx
  bool v9; // r13
  char *v10; // r12
  unsigned __int64 v11; // r15
  unsigned __int16 *v12; // r14
  wchar_t *v13; // rax
  bool v14; // si
  CControlPanelTasks *v15; // rcx
  __int64 (__fastcall *v16)(CTaskCondition *, const unsigned __int16 *, int, struct INamedPropertyStore *); // rax
  int v17; // eax
  struct INamedPropertyStore *v18; // rcx
  char v20; // [rsp+40h] [rbp-40h]
  LPCWCH lpString1; // [rsp+50h] [rbp-30h] BYREF
  struct INamedPropertyStore *v23; // [rsp+58h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-20h] BYREF
  int v25; // [rsp+68h] [rbp-18h] BYREF
  int v26; // [rsp+6Ch] [rbp-14h] BYREF

  v3 = 0;
  v5 = 0;
  v20 = 0;
  v6 = -1LL;
  do
  {
    if ( v3 )
      break;
    v7 = 0;
    v25 = 0;
    while ( v7 != 1 && v7 != 15 )
    {
      v8 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v25);
      if ( v8 < 0 )
        v8 = 1;
      if ( v8 )
        return (unsigned int)v5;
      v7 = v25;
    }
    v5 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL);
    if ( v5 < 0 )
      break;
    if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 )
    {
      if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v26) >= 0 && v26 == 15 )
      {
        v3 = 1;
        v20 = 1;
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
        v11 = v6 + 1;
        if ( v6 + 1 < v6 )
          return (unsigned int)-2147024362;
        v12 = 0LL;
        if ( is_mul_ok(v11, 2uLL) )
        {
          v13 = (wchar_t *)CoTaskMemAlloc(2 * v11);
          v12 = v13;
          if ( !v13 )
            return (unsigned int)-2147024882;
          v5 = 0;
          StringCchCopyNExW(v13, v6 + 1, v10, v6, 0LL, 0LL, 0x300u);
        }
        else
        {
          v5 = -2147024362;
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
        v23 = 0LL;
        if ( v9 )
          v5 = CControlPanelTasks::_LoadTaskConditionParams(v15, a2, &v23);
        if ( v5 >= 0 )
        {
          v5 = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &ppv);
          if ( v5 >= 0 )
          {
            v16 = *(__int64 (__fastcall **)(CTaskCondition *, const unsigned __int16 *, int, struct INamedPropertyStore *))(*(_QWORD *)ppv + 24LL);
            if ( v16 == CTaskCondition::Init )
              v17 = CTaskCondition::Init((CTaskCondition *)ppv, v12, v14, v23);
            else
              v17 = v16((CTaskCondition *)ppv, v12, v14, v23);
            v5 = v17;
            if ( v17 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))ppv)(
                     ppv,
                     &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                     a3);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v18 = v23;
          v23 = 0LL;
          if ( v18 )
            ((void (__fastcall *)(struct INamedPropertyStore *))v18->lpVtbl->Release)(v18);
        }
        CoTaskMemFree(v12);
        v6 = -1LL;
      }
    }
    v3 = v20;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
