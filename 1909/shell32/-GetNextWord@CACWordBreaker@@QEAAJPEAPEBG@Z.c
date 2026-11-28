/*
 * XREFs of ?GetNextWord@CACWordBreaker@@QEAAJPEAPEBG@Z @ 0x180472BB0
 * Callers:
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x180472ABC (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 */

__int64 __fastcall CACWordBreaker::GetNextWord(CACWordBreaker *this, const unsigned __int16 **a2)
{
  struct _DPA *v3; // rcx
  unsigned int v5; // edi
  int v6; // eax
  const unsigned __int16 *Ptr; // rax

  *a2 = 0LL;
  v3 = (struct _DPA *)*((_QWORD *)this + 3);
  v5 = -2147467259;
  if ( v3 )
    v6 = *(_DWORD *)v3;
  else
    v6 = 0;
  if ( *((_DWORD *)this + 8) < v6 )
  {
    Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v3, *((int *)this + 8));
    if ( Ptr )
    {
      ++*((_DWORD *)this + 8);
      v5 = 0;
      *a2 = Ptr;
    }
  }
  return v5;
}
