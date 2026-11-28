/*
 * XREFs of ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x18017966C
 * Callers:
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x180179490 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008D8B0 (DPA_GetPtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x1801790DC (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180179208 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIManager::_GetUIData(CAutoplayUIManager *this, WCHAR *a2, struct CAutoplayUIData **a3)
{
  struct _DPA *v4; // rcx
  unsigned int v6; // esi
  int v7; // r14d
  int v8; // ebp
  const WCHAR *Ptr; // rax
  volatile signed __int32 *v10; // rdi
  CAutoplayUIData *v11; // rax
  CAutoplayUIData *v12; // rbx

  *a3 = 0LL;
  v4 = hdpa;
  v6 = -2147024894;
  if ( hdpa )
    v7 = *(_DWORD *)hdpa;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v4, v8);
      v10 = (volatile signed __int32 *)Ptr;
      if ( *((_BYTE *)Ptr + 564) )
      {
        if ( !StrCmpIW(Ptr + 4, a2) )
        {
          *a3 = (struct CAutoplayUIData *)v10;
          _InterlockedIncrement(v10 + 140);
          return 0;
        }
      }
      else
      {
        v11 = (CAutoplayUIData *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 )
        {
          *((_QWORD *)v11 + 71) = 0LL;
          *(_QWORD *)v11 = &CAutoplayUIData::`vftable';
          *((_DWORD *)v11 + 140) = 1;
          *((_BYTE *)v11 + 564) = 0;
        }
        else
        {
          v12 = 0LL;
        }
        if ( v12 )
        {
          v6 = CAutoplayUIData::Initialize(v12, (char *)a2, 0);
          if ( (v6 & 0x80000000) == 0 && *((_DWORD *)v10 + 137) == *((_DWORD *)v12 + 137) )
          {
            *a3 = (struct CAutoplayUIData *)v10;
            _InterlockedIncrement(v10 + 140);
            v6 = 0;
            CAutoplayUIData::Release(v12);
            return v6;
          }
          CAutoplayUIData::Release(v12);
        }
      }
      if ( ++v8 >= v7 )
        return v6;
      v4 = hdpa;
    }
  }
  return v6;
}
