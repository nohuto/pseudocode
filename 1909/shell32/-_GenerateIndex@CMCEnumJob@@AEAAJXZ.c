/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180456754
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x1804573E0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_Sort @ 0x180030EE0 (DSA_Sort.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800E2FEC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801EFD78 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x180455040 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCEnumJob::_GenerateIndex(CMCEnumJob *this)
{
  int *v1; // rax
  int v3; // edi
  int v4; // esi
  HDSA v5; // rax
  HDSA *v6; // r14
  LCID ThreadLocale; // r15d
  int v8; // ebp
  struct _DSA *v9; // rcx
  const WCHAR **ItemPtr; // rax
  __int64 v11; // r9
  _QWORD *v12; // rcx
  int CanContinue; // eax
  unsigned int v14; // ecx
  _QWORD *v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h]
  struct tagTEXT_SOURCE v18; // [rsp+30h] [rbp-38h] BYREF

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
    if ( v5 )
    {
      v3 = 0;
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
        *(_OWORD *)&v18.awcBuffer = 0LL;
        v18.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
        v18.awcBuffer = *ItemPtr;
        v18.iEnd = lstrlenW(*ItemPtr);
        v3 = SHBreakText(
               (const struct _GUID *)ThreadLocale,
               &v18,
               (struct IWordSink *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
               v11);
        if ( v3 >= 0 && !*((_BYTE *)this + 96) )
        {
          v12 = (_QWORD *)*((_QWORD *)this + 11);
          v17 = 0LL;
          v16 = v12;
          v17 = *v12;
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 9, &v16);
        }
        ++v8;
      }
      while ( v3 >= 0 );
      if ( v3 >= 0 && (unsigned int)CMCJob::CanContinue(this) )
      {
        if ( *v6 )
          g_pfn_DSA_Sort(*v6, CMCEnumJob::s_IndexStringSort, 0LL);
        v3 = 0;
      }
    }
    else
    {
      v3 = -2147024882;
    }
  }
  CanContinue = CMCJob::CanContinue(this);
  v14 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v14;
}
