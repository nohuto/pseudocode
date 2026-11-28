/*
 * XREFs of sub_18002CDE0 @ 0x18002CDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D238 @ 0x18000D238 (sub_18000D238.c)
 *     sub_18000D350 @ 0x18000D350 (sub_18000D350.c)
 *     sub_18000D720 @ 0x18000D720 (sub_18000D720.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002CFB8 @ 0x18002CFB8 (sub_18002CFB8.c)
 *     sub_18002E0B0 @ 0x18002E0B0 (sub_18002E0B0.c)
 *     sub_18002F258 @ 0x18002F258 (sub_18002F258.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18057A960 @ 0x18057A960 (sub_18057A960.c)
 *     sub_18057CA8C @ 0x18057CA8C (sub_18057CA8C.c)
 *     sub_18057D728 @ 0x18057D728 (sub_18057D728.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18002CDE0(__int64 a1)
{
  DirectUI::Element *v2; // r14
  __int64 v3; // rcx
  DirectUI::Element *Parent; // rax
  const wchar_t *v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  char v9; // bl
  HRESULT v10; // eax
  int v11; // ebx
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, const IID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned int *v20; // rdi
  int v21; // edx
  const wchar_t *v22; // rax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned int *v27; // [rsp+20h] [rbp-30h] BYREF
  __int64 v28; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v30; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (DirectUI::Element *)(a1 - 232);
  DirectUI::Element::SetLayoutPos((DirectUI::Element *)(a1 - 232), -3);
  if ( !*(_BYTE *)(a1 + 44) )
  {
    Parent = DirectUI::Element::GetParent(v2);
    if ( Parent )
    {
      DirectUI::Element::AddListener(Parent, (struct DirectUI::IElementListener *)((a1 + 8) & -(__int64)(v2 != 0LL)));
      *(_BYTE *)(a1 + 44) = 1;
    }
  }
  v5 = sub_18000D720(v3, *(_DWORD *)(a1 + 48));
  v6 = StrToID(v5);
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = sub_18000D350((__int64)Descendent);
  if ( v8 )
    sub_18000D238(v8, 2u);
  sub_18002E0B0();
  v9 = (unsigned int)SHCORE_123(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"ShowSyncProviderNotifications",
                       1LL) != 0;
  if ( v9 != byte_1806D73A0 )
  {
    AcquireSRWLockExclusive(&stru_1806D73A8);
    byte_1806D73A0 = v9;
    sub_18057D728(&byte_1806D73A0);
    ReleaseSRWLockExclusive(&stru_1806D73A8);
  }
  if ( v9 )
  {
    ppvOut = 0LL;
    sub_18001D3AC((__int64 *)&ppvOut);
    v10 = IUnknown_QueryService(*(IUnknown **)(a1 - 16), &guidService, &riid, &ppvOut);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C(retaddr, 138LL, "shell\\shell32\\banners\\bannercontainer.cpp", (unsigned int)v10);
      goto LABEL_14;
    }
    v28 = 0LL;
    v12 = ppvOut;
    v13 = *(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    sub_18001D3AC(&v28);
    v14 = v13(v12, &stru_1805F47A8, &v28);
    v11 = v14;
    if ( v14 >= 0 )
    {
      v15 = sub_18002CFB8();
      if ( !v15 )
      {
        v11 = -2147024882;
        v19 = 2147942414LL;
        v18 = 145LL;
LABEL_23:
        sub_18006CA9C(retaddr, v18, "shell\\shell32\\banners\\bannercontainer.cpp", v19);
        goto LABEL_13;
      }
      v11 = sub_18002F258(v15, v28, &v27);
      if ( v11 < 0 )
      {
LABEL_13:
        sub_18001D3AC(&v28);
LABEL_14:
        sub_18001D3AC((__int64 *)&ppvOut);
        return (unsigned int)v11;
      }
      v20 = v27;
      v21 = *(_DWORD *)(a1 + 48);
      if ( *v27 != v21 )
      {
        v14 = DirectUI::Element::RemoveAll(v2);
        v11 = v14;
        if ( v14 < 0 )
        {
          v18 = 151LL;
          goto LABEL_22;
        }
        *(_DWORD *)(a1 + 48) = 0;
        v11 = sub_18057CA8C(v2, *v20);
        if ( v11 < 0 )
          goto LABEL_13;
        v21 = *(_DWORD *)(a1 + 48);
      }
      v22 = sub_18000D720(v16, v21);
      v23 = StrToID(v22);
      v24 = DirectUI::Element::FindDescendent(v2, v23);
      v25 = sub_18000D350((__int64)v24);
      v26 = v25;
      if ( v25 )
      {
        (*(void (__fastcall **)(__int64, unsigned int **))(*(_QWORD *)v25 + 384LL))(v25, &v27);
        if ( !*(_QWORD *)(a1 + 36) || *(_DWORD *)(a1 + 36) >= (int)v27 && *(_DWORD *)(a1 + 40) >= SHIDWORD(v27) )
        {
          v30 = v2;
          v31 = 0;
          DirectUI::Element::StartDefer(v2, &v31);
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 376LL))(v26, v20) >= 0 )
            DirectUI::Element::SetLayoutPos(v2, 1);
          sub_18006F2FC(&v30);
        }
      }
      v11 = 0;
      goto LABEL_13;
    }
    v18 = 140LL;
LABEL_22:
    v19 = (unsigned int)v14;
    goto LABEL_23;
  }
  LODWORD(v27) = 1;
  sub_18057A960(&v27);
  return 2147943660LL;
}
