/*
 * XREFs of AddToDirList @ 0x180197780
 * Callers:
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18047BC60 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x180021870 (StringCchCopyW.c)
 *     IsInDirList @ 0x180197894 (IsInDirList.c)
 */

int __fastcall AddToDirList(__int64 a1, const WCHAR *a2)
{
  HGLOBAL v4; // rax
  int v5; // edi
  unsigned __int64 v6; // rdx
  unsigned int v7; // r9d
  __int64 v8; // r8

  LODWORD(v4) = IsInDirList();
  if ( !(_DWORD)v4 )
  {
    if ( !*(_QWORD *)a1 )
    {
      v4 = GlobalAlloc(0x40u, 0x410uLL);
      *(_QWORD *)a1 = v4;
      if ( !v4 )
        return (int)v4;
      *(_DWORD *)(a1 + 8) = 1040;
      *(_DWORD *)(a1 + 12) = 1;
    }
    LODWORD(v4) = lstrlenW(a2);
    v5 = (_DWORD)v4 + 1;
    v6 = 2LL * (unsigned int)((_DWORD)v4 + 1);
    if ( v6 < 0x410 )
    {
      v7 = *(_DWORD *)(a1 + 12);
      v8 = *(unsigned int *)(a1 + 8);
      if ( v6 <= v8 - 2 * (unsigned __int64)v7 )
      {
LABEL_9:
        StringCchCopyW(
          (STRSAFE_LPWSTR)(*(_QWORD *)a1 + 2LL * (v7 - 1)),
          ((unsigned __int64)(unsigned int)v8 >> 1) - (v7 - 1),
          a2);
        *(_DWORD *)(a1 + 12) += v5;
        v4 = *(HGLOBAL *)a1;
        *(_WORD *)(*(_QWORD *)a1 + 2LL * (unsigned int)(*(_DWORD *)(a1 + 12) - 1)) = 0;
        return (int)v4;
      }
      v4 = GlobalReAlloc(*(HGLOBAL *)a1, v8 + 1040, 0x42u);
      if ( v4 )
      {
        *(_DWORD *)(a1 + 8) += 1040;
        LODWORD(v8) = *(_DWORD *)(a1 + 8);
        v7 = *(_DWORD *)(a1 + 12);
        *(_QWORD *)a1 = v4;
        goto LABEL_9;
      }
    }
  }
  return (int)v4;
}
