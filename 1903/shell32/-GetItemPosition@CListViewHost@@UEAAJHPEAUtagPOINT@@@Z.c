/*
 * XREFs of ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180079D30
 * Callers:
 *     _lambda_bfe26eae27bd6cc7772e61d9f34f3f4a_::operator() @ 0x180115ED4 (_lambda_bfe26eae27bd6cc7772e61d9f34f3f4a_--operator().c)
 * Callees:
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18007A870 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180409930 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemPosition(CListViewHost *this, unsigned int a2, struct tagPOINT *a3)
{
  int Item; // ebx
  struct tagPOINT *v4; // rsi
  __int64 v6; // rcx
  int v8; // ebx
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct tagPOINT **); // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int *v16; // rax
  unsigned int v17; // r15d
  unsigned int v18; // r14d
  unsigned int v19; // esi
  CViewGroup **ItemPtr; // r13
  unsigned int v21; // r12d
  struct tagPOINT *v23; // [rsp+40h] [rbp-21h] BYREF
  struct IItem *v24; // [rsp+48h] [rbp-19h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-11h] BYREF
  __int64 v26; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v27[2]; // [rsp+60h] [rbp-1h] BYREF
  int v28; // [rsp+70h] [rbp+Fh]

  Item = -2147467259;
  v4 = a3;
  v6 = *((_QWORD *)this + 109);
  v23 = a3;
  v24 = 0LL;
  if ( !v6 )
    goto LABEL_12;
  v25 = 0LL;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD **))(*(_QWORD *)v6 + 24LL))(
         v6,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v25);
  v10 = v25;
  if ( v9 >= 0 )
  {
    if ( !v25 )
      goto LABEL_10;
    v11 = *v25;
    v26 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD *, _QWORD *, GUID *, __int64 *))(v11 + 56))(
           v25,
           v27,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v26) >= 0 )
    {
      if ( v28 )
        goto LABEL_26;
      v14 = v27[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v27[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v14 = v27[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v14 )
LABEL_26:
        v8 = 1;
    }
    if ( v26 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    v10 = v25;
  }
  if ( v10 )
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
LABEL_10:
  if ( v8 )
  {
    v15 = *((_QWORD *)this + 132);
    if ( v15 )
    {
      Item = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v15 + 32LL))(
               v15,
               a2,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v24);
    }
    else
    {
      v16 = (unsigned int *)*((_QWORD *)this + 20);
      Item = 0;
      v17 = 0;
      if ( v16 )
        v18 = *v16;
      else
        v18 = 0;
      v19 = 0;
      while ( !v24 && v19 < v18 )
      {
        ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), v19);
        v21 = v17 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
        if ( a2 < v21 )
          Item = CViewGroup::GetItem(*ItemPtr, a2 - v17, &v24);
        ++v19;
        v17 = v21;
        if ( Item < 0 )
        {
          v4 = v23;
          goto LABEL_12;
        }
      }
      v4 = v23;
      if ( !v24 )
        Item = -2147467259;
    }
  }
  else
  {
    Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 109) + 56LL))(
             *((_QWORD *)this + 109),
             *((unsigned int *)this + 216),
             a2,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v24);
  }
LABEL_12:
  if ( Item < 0 )
    goto LABEL_21;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct tagPOINT **))*((_QWORD *)this + 109);
  v23 = 0LL;
  Item = (**v12)(v12, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v23);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(struct tagPOINT *, struct IItem *, struct tagPOINT *))(*(_QWORD *)v23 + 48LL))(
             v23,
             v24,
             v4);
  if ( v23 )
    (*(void (__fastcall **)(struct tagPOINT *))(*(_QWORD *)v23 + 16LL))(v23);
  if ( Item < 0 )
LABEL_21:
    *v4 = 0LL;
  if ( v24 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v24 + 16LL))(v24);
  return (unsigned int)Item;
}
