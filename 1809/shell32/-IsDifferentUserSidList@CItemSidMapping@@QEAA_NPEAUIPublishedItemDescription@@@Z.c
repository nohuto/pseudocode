/*
 * XREFs of ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x180359784
 * Callers:
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x18035E030 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801B8350 (WPP_SF_S.c)
 *     ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x180357184 (-FindString@CSimpleEnumString@@QEAA_NPEBG@Z.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x180536F58 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z @ 0x18053704C (-CSimpleEnumString_CreateInstance@@YAJHPEAPEAVCSimpleEnumString@@@Z.c)
 */

bool __fastcall CItemSidMapping::IsDifferentUserSidList(CItemSidMapping *this, struct IPublishedItemDescription *a2)
{
  bool v4; // bl
  __int64 v5; // rax
  unsigned int v6; // esi
  int Instance; // eax
  int v8; // edi
  CSimpleEnumString *v9; // r14
  unsigned int v10; // ebp
  int v11; // eax
  __int64 v12; // rdi
  char String; // al
  CPublishedItemsService *v14; // rcx
  __int64 v15; // rcx
  const wchar_t *v16; // r9
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct IPublishedItemDescription *, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v19) < 0 )
    goto LABEL_28;
  v5 = *((_QWORD *)this + 3);
  if ( *(_QWORD *)(v5 + 32) > 0xFFFFFFFFuLL || (v6 = *(_DWORD *)(v5 + 32), v19 != v6) )
  {
    v4 = 1;
    goto LABEL_28;
  }
  if ( !v6 )
  {
LABEL_28:
    v14 = WPP_GLOBAL_Control;
    goto LABEL_29;
  }
  Instance = CSimpleEnumString_CreateInstance(1, (struct CSimpleEnumString **)&pv);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    v9 = (CSimpleEnumString *)pv;
    v10 = 0;
    do
    {
      if ( v4 || v10 >= v19 )
        break;
      v8 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, _QWORD, LPVOID *))(*(_QWORD *)a2 + 64LL))(
             a2,
             v10,
             &pv);
      if ( v8 >= 0 )
      {
        if ( CSimpleEnumString::FindString(*((CSimpleEnumString **)this + 3), (const unsigned __int16 *)pv) )
        {
          v4 = 0;
          v11 = CSimpleEnumString::AddString(v9, (const unsigned __int16 *)pv);
          v8 = v11;
          if ( v11 < 0
            && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x18u,
              (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
              v11);
          }
        }
        else
        {
          v4 = 1;
        }
        CoTaskMemFree(pv);
      }
      ++v10;
    }
    while ( v8 >= 0 );
    if ( v8 >= 0 && !v4 )
    {
      v12 = 0LL;
      do
      {
        if ( (unsigned int)v12 >= v6 )
          break;
        String = CSimpleEnumString::FindString(
                   v9,
                   *(const unsigned __int16 **)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 8 * v12));
        v4 = String == 0;
        v12 = (unsigned int)(v12 + 1);
      }
      while ( String );
    }
    (*(void (__fastcall **)(CSimpleEnumString *))(*(_QWORD *)v9 + 16LL))(v9);
    goto LABEL_28;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
    return v4;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x19u,
      (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids,
      Instance);
    goto LABEL_28;
  }
LABEL_29:
  if ( v14 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 108) & 1) != 0 )
  {
    v15 = *((_QWORD *)v14 + 12);
    v16 = L"Different";
    if ( !v4 )
      v16 = L"Same";
    WPP_SF_S(v15, 0x1Au, (__int64)&WPP_a94c241f393a3feeafccf9c74902e7a8_Traceguids, v16);
  }
  return v4;
}
