/*
 * XREFs of ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1801F26E0
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801EDDA0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18002FB94 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18003006C (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180047310 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::ToggleVisibleColumn(CDefView *this, const struct _tagpropertykey *a2)
{
  int v4; // edi
  __int64 appended; // r9
  unsigned int v6; // ebx
  int v7; // eax
  HDSA v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  PVOID ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-38h] BYREF
  int i[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+50h] [rbp-20h] BYREF

  v15 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 113) + 120LL))(
         *((_QWORD *)this + 113),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v13);
    hdsa = 0LL;
    if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&hdsa, v13 + 1) )
    {
      v4 = 1;
      appended = 0LL;
      v6 = 0;
      do
      {
        if ( v6 >= v13 )
          break;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64))(*(_QWORD *)v15 + 32LL))(
               v15,
               v6,
               v16,
               appended);
        appended = (unsigned int)v7;
        if ( v7 >= 0 )
        {
          if ( (unsigned int)operator==((__int64)v16, (__int64)a2) )
            v4 = 0;
          else
            appended = (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, v16);
        }
        ++v6;
      }
      while ( (int)appended >= 0 );
      if ( (int)appended < 0 )
        goto LABEL_27;
      v8 = hdsa;
      if ( v4 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 113)
                                                                                          + 216LL))(
               *((_QWORD *)this + 113),
               0LL,
               a2,
               i) >= 0 )
        {
          v9 = v8 ? *(_DWORD *)v8 : 0;
          if ( i[0] < v9 )
          {
            if ( DSA_InsertItem(v8, i[0], a2) != -1 )
              goto LABEL_21;
            goto LABEL_27;
          }
        }
        LODWORD(appended) = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, a2);
      }
      if ( (int)appended >= 0 )
      {
LABEL_21:
        *(_QWORD *)i = 0LL;
        if ( v8 )
          v10 = *(_DWORD *)v8;
        else
          v10 = 0;
        ItemPtr = g_pfn_DSA_GetItemPtr(v8, 0);
        if ( (int)PSCreatePropertyKeyStore(ItemPtr, v10, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, i) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 113) + 128LL))(
            *((_QWORD *)this + 113),
            1LL,
            *(_QWORD *)i);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)i);
      }
LABEL_27:
      CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
}
