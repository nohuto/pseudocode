/*
 * XREFs of ?_HasAudioExtension@CBurnAudioCDExtension@@AEAAHPEBG@Z @ 0x1801B4040
 * Callers:
 *     ?FoundItem@CBurnAudioCDExtension@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801AA7D0 (-FoundItem@CBurnAudioCDExtension@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 */

BOOL __fastcall CBurnAudioCDExtension::_HasAudioExtension(CBurnAudioCDExtension *this, const unsigned __int16 *a2)
{
  BOOL result; // eax
  int v5; // ebx
  struct _DSA *v6; // rcx
  const WCHAR *ItemPtr; // rax

  result = 0;
  if ( *((_QWORD *)this + 11) )
  {
    v5 = 0;
    do
    {
      v6 = (struct _DSA *)*((_QWORD *)this + 11);
      if ( v5 >= *(_DWORD *)v6 )
        break;
      ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(v6, v5);
      result = PathMatchSpecW(a2, ItemPtr);
      ++v5;
    }
    while ( !result );
  }
  return result;
}
