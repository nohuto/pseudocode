/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x1803E7470
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x1803E7F60 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_Sort @ 0x180057740 (DSA_Sort.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801A6BDC (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x1803E5F58 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCEnumJob::_GenerateIndex(CMCEnumJob *this)
{
  int *v1; // rax
  signed int v3; // ebx
  int v4; // esi
  HDSA v5; // rax
  HDSA *v6; // r15
  LCID ThreadLocale; // r12d
  int v8; // r14d
  struct _DSA *v9; // rcx
  const WCHAR **ItemPtr; // rax
  __int64 v11; // r9
  int CanContinue; // eax
  unsigned int v13; // ecx
  __int64 *v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h]
  struct tagTEXT_SOURCE v17; // [rsp+30h] [rbp-20h] BYREF

  v1 = (int *)*((_QWORD *)this + 8);
  v3 = -2147467259;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  if ( v4 )
  {
    v5 = g_pfn_DSA_Create(16, v4);
    v6 = (HDSA *)((char *)this + 72);
    *((_QWORD *)this + 9) = v5;
    v3 = v5 == 0LL ? 0x8007000E : 0;
    if ( v5 )
    {
      ThreadLocale = GetThreadLocale();
      v8 = 0;
      do
      {
        if ( !(unsigned int)CMCJob::CanContinue(this) || v8 >= v4 )
          break;
        v9 = (struct _DSA *)*((_QWORD *)this + 8);
        *((_BYTE *)this + 96) = 0;
        ItemPtr = (const WCHAR **)g_pfn_DSA_GetItemPtr(v9, v8);
        *((_QWORD *)this + 11) = ItemPtr;
        v17.awcBuffer = 0LL;
        *(_QWORD *)&v17.iEnd = 0LL;
        v17.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
        v17.awcBuffer = *ItemPtr;
        v17.iEnd = lstrlenW(*ItemPtr);
        v3 = SHBreakText(
               (const struct _GUID *)ThreadLocale,
               &v17,
               (struct IWordSink *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
               v11);
        if ( v3 >= 0 && !*((_BYTE *)this + 96) )
        {
          v15 = (__int64 *)*((_QWORD *)this + 11);
          v16 = 0LL;
          v16 = *v15;
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 9, &v15);
        }
        ++v8;
      }
      while ( v3 >= 0 );
    }
    if ( v3 >= 0 && (unsigned int)CMCJob::CanContinue(this) )
    {
      if ( *v6 )
        g_pfn_DSA_Sort(*v6, CMCEnumJob::s_IndexStringSort, 0LL);
      v3 = 0;
    }
  }
  CanContinue = CMCJob::CanContinue(this);
  v13 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v13;
}
