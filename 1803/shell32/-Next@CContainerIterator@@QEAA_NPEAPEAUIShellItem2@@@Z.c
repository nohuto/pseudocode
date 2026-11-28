/*
 * XREFs of ?Next@CContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18035B80C
 * Callers:
 *     ?Execute@ShellPlaceholderLinkVerb@@UEAAJXZ @ 0x18035B300 (-Execute@ShellPlaceholderLinkVerb@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x1803134A0 (-NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z.c)
 */

char __fastcall CContainerIterator::Next(CContainerIterator *this, struct IShellItem2 **a2)
{
  char v2; // si
  int v5; // eax
  struct IEnumShellItems **v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  HRESULT Instance; // eax
  struct IShellItem2 *v12; // rax
  struct IEnumShellItems *v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  struct IShellItem2 *v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+3Ch] [rbp-14h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v2 = 0;
  if ( !*(_DWORD *)this )
  {
    v5 = 0;
    do
    {
      if ( v2 )
        return v2;
      v6 = (struct IEnumShellItems **)((char *)this + 16);
      if ( !*((_QWORD *)this + 2) )
      {
        if ( !*((_QWORD *)this + 1) )
        {
          v7 = *((_QWORD *)this + 3);
          if ( v7 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v7 + 32LL))(
                   v7,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (char *)this + 8);
            v9 = *((_QWORD *)this + 3);
            *(_DWORD *)this = v8;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, 0LL);
            v5 = *(_DWORD *)this;
          }
          else
          {
            *(_DWORD *)this = 1;
            v5 = 1;
          }
        }
        if ( v5 )
          goto LABEL_35;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, char *))(**((_QWORD **)this + 1) + 24LL))(
               *((_QWORD *)this + 1),
               0LL,
               &BHID_EnumItems,
               &GUID_70629033_e363_4a28_a567_0db78006e6d7,
               (char *)this + 16);
        *(_DWORD *)this = v5;
      }
      if ( !v5 )
      {
        do
        {
          v10 = CContainerIterator::NextItem(*v6, &v17);
          *(_DWORD *)this = v10;
          if ( v10 )
            break;
          if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, int *))v17->lpVtbl->GetAttributes)(
                 v17,
                 537460736LL,
                 &v18) >= 0
            && v18 == 0x20000000 )
          {
            if ( *((_QWORD *)this + 3) )
              Instance = 0;
            else
              Instance = CoCreateInstance(
                           &CLSID_EnumerableObjectCollection,
                           0LL,
                           1u,
                           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                           (LPVOID *)this + 3);
            *(_DWORD *)this = Instance;
            if ( Instance >= 0 )
              *(_DWORD *)this = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem2 *))(**((_QWORD **)this + 3) + 40LL))(
                                  *((_QWORD *)this + 3),
                                  v17);
            ++*((_QWORD *)this + 4);
          }
          else if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, int *))v17->lpVtbl->GetAttributes)(
                      v17,
                      0x80000LL,
                      &v19) >= 0
                 && v19 != 0x80000 )
          {
            v12 = v17;
            v2 = 1;
            v17 = 0LL;
            *a2 = v12;
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&v17);
        }
        while ( !v2 );
        if ( *(_DWORD *)this )
        {
          v13 = *v6;
          *v6 = 0LL;
          if ( v13 )
            ((void (__fastcall *)(struct IEnumShellItems *))v13->lpVtbl->Release)(v13);
          SafeRelease<IShellItemArray>((__int64 *)this + 1);
          if ( *(int *)this >= 0 )
          {
            v14 = *((_QWORD *)this + 3);
            if ( v14 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 24LL))(v14, &v20) >= 0 )
              v15 = v20;
            else
              v15 = 0;
            if ( v15 )
              *(_DWORD *)this = 0;
          }
        }
      }
LABEL_35:
      v5 = *(_DWORD *)this;
    }
    while ( !*(_DWORD *)this );
  }
  return v2;
}
