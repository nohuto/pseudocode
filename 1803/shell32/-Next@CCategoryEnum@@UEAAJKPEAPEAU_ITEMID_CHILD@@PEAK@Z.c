/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180217CB0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802185C0 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x180218AE8 (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, LPVOID *a3, unsigned int *a4)
{
  __int64 v4; // rbx
  unsigned int *v5; // r14
  int IDList; // edi
  int *v10; // rax
  int v11; // ebp
  int v12; // edx
  int *v13; // rax
  int v14; // r14d
  int v15; // r13d
  PVOID ItemPtr; // rax
  const struct _ITEMIDLIST_RELATIVE *v17; // rax
  int v18; // eax
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  v5 = a4;
  IDList = 1;
  if ( (*((_BYTE *)this + 92) & 0x20) != 0 && (v10 = (int *)*((_QWORD *)this + 20)) != 0LL )
    v11 = *v10;
  else
    v11 = 0;
  do
  {
    if ( a2 == (_DWORD)v4 )
      break;
    v12 = *((_DWORD *)this + 42);
    if ( v12 >= v11 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory(this, v12) )
    {
      IDList = CCategoryEnum::_CreateIDList(this, *((_DWORD *)this + 42), (struct _ITEMID_CHILD **)&a3[v4], 0LL);
      if ( IDList >= 0 )
        v4 = (unsigned int)(v4 + 1);
    }
    ++*((_DWORD *)this + 42);
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
    goto LABEL_28;
  if ( a2 != (_DWORD)v4 )
  {
    v13 = (int *)*((_QWORD *)this + 27);
    v14 = *((_DWORD *)this + 42) - v11;
    if ( v13 )
      v15 = *v13;
    else
      v15 = 0;
    do
    {
      if ( a2 == (_DWORD)v4 || v14 >= v15 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 27), v14);
      IDList = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(**((_QWORD **)this + 6) + 32LL))(
                 *((_QWORD *)this + 6),
                 ItemPtr,
                 &v21);
      if ( IDList >= 0 )
      {
        v17 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
        IDList = SHILCloneFirst(v17, (struct _ITEMID_CHILD **)&a3[v4]);
        if ( IDList >= 0 )
          v4 = (unsigned int)(v4 + 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      ++v14;
    }
    while ( IDList >= 0 );
    v18 = v14 + v11;
    v5 = a4;
    *((_DWORD *)this + 42) = v18;
  }
  if ( IDList < 0 )
  {
LABEL_28:
    if ( (_DWORD)v4 )
    {
      do
      {
        CoTaskMemFree(*a3++);
        --v4;
      }
      while ( v4 );
    }
    LODWORD(v4) = 0;
  }
  else if ( a2 != (_DWORD)v4 )
  {
    IDList = 1;
  }
  if ( v5 )
    *v5 = v4;
  return (unsigned int)IDList;
}
