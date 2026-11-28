/*
 * XREFs of ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x18047D3A4
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x18047E0A0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18003006C (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_Sort @ 0x180096E80 (DSA_Sort.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x180212DF0 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18047BC08 (-CanContinue@CMCJob@@IEAAHXZ.c)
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
  const WCHAR **ItemPtr; // rax
  __int64 v10; // r9
  int CanContinue; // eax
  unsigned int v12; // ecx
  struct tagTEXT_SOURCE v14; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-30h] BYREF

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
        *((_BYTE *)this + 96) = 0;
        ItemPtr = (const WCHAR **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 8), v8);
        v14.iCur = 0;
        *((_QWORD *)this + 11) = ItemPtr;
        v14.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
        v14.awcBuffer = *ItemPtr;
        v14.iEnd = lstrlenW(*ItemPtr);
        v3 = SHBreakText(
               (const struct _GUID *)ThreadLocale,
               &v14,
               (struct IWordSink *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
               v10);
        if ( v3 >= 0 && !*((_BYTE *)this + 96) )
        {
          v15[0] = *((_QWORD *)this + 11);
          v15[1] = *(_QWORD *)v15[0];
          CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 9, v15);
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
  v12 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v3;
  return v12;
}
