/*
 * XREFs of ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x180264D80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18004FD78 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802658F4 (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z @ 0x180265E74 (-_IncludeCategory@CCategoryEnum@@AEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEnum::Next(CCategoryEnum *this, int a2, LPVOID *a3, unsigned int *a4)
{
  __int64 v5; // rdi
  unsigned int *v6; // r13
  int IDList; // ebx
  int *v10; // rax
  int v11; // ebp
  int v12; // edx
  int *v13; // rax
  int v14; // r14d
  int v15; // r13d
  PVOID ItemPtr; // rax
  const ITEMIDLIST *v17; // rax
  __int64 v20; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0LL;
  v6 = a4;
  IDList = 1;
  if ( (*((_BYTE *)this + 84) & 0x20) != 0 && (v10 = (int *)*((_QWORD *)this + 19)) != 0LL )
    v11 = *v10;
  else
    v11 = 0;
  do
  {
    if ( a2 == (_DWORD)v5 )
      break;
    v12 = *((_DWORD *)this + 40);
    if ( v12 >= v11 )
      break;
    if ( (unsigned int)CCategoryEnum::_IncludeCategory((CCategoryEnum *)((char *)this - 8), v12) )
    {
      IDList = CCategoryEnum::_CreateIDList(
                 (CCategoryEnum *)((char *)this - 8),
                 *((_DWORD *)this + 40),
                 0LL,
                 (struct _ITEMIDLIST_ABSOLUTE **)&a3[v5]);
      if ( IDList >= 0 )
        v5 = (unsigned int)(v5 + 1);
    }
    ++*((_DWORD *)this + 40);
  }
  while ( IDList >= 0 );
  if ( IDList < 0 )
    goto LABEL_28;
  if ( a2 != (_DWORD)v5 )
  {
    v13 = (int *)*((_QWORD *)this + 26);
    v14 = *((_DWORD *)this + 40) - v11;
    if ( v13 )
      v15 = *v13;
    else
      v15 = 0;
    do
    {
      if ( a2 == (_DWORD)v5 || v14 >= v15 )
        break;
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 26), v14);
      IDList = (*(__int64 (__fastcall **)(_QWORD, PVOID, __int64 *))(**((_QWORD **)this + 5) + 32LL))(
                 *((_QWORD *)this + 5),
                 ItemPtr,
                 &v20);
      if ( IDList >= 0 )
      {
        v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20);
        IDList = SHILCombine(*((const ITEMIDLIST **)this + 15), v17, (struct _ITEMIDLIST_ABSOLUTE **)&a3[v5]);
        if ( IDList >= 0 )
          v5 = (unsigned int)(v5 + 1);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      ++v14;
    }
    while ( IDList >= 0 );
    v6 = a4;
    *((_DWORD *)this + 40) = v14 + v11;
  }
  if ( IDList < 0 )
  {
LABEL_28:
    if ( (_DWORD)v5 )
    {
      do
      {
        CoTaskMemFree(*a3++);
        --v5;
      }
      while ( v5 );
      v6 = a4;
    }
    LODWORD(v5) = 0;
  }
  else if ( a2 != (_DWORD)v5 )
  {
    IDList = 1;
  }
  if ( v6 )
    *v6 = v5;
  return (unsigned int)IDList;
}
