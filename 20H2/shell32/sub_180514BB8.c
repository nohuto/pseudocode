/*
 * XREFs of sub_180514BB8 @ 0x180514BB8
 * Callers:
 *     sub_1801EE840 @ 0x1801EE840 (sub_1801EE840.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_18040DE58 @ 0x18040DE58 (sub_18040DE58.c)
 *     sub_18041E020 @ 0x18041E020 (sub_18041E020.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1802306DC @ 0x1802306DC (sub_1802306DC.c)
 *     sub_1805161C4 @ 0x1805161C4 (sub_1805161C4.c)
 */

__int64 __fastcall sub_180514BB8(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        int a4,
        int a5,
        const WCHAR *lpWideCharStr,
        const WCHAR *a7)
{
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rcx
  LPSTREAM *v14; // rdi
  int v15; // esi
  unsigned __int64 v16; // r9
  DWORD MessagePos; // eax
  __int64 v19; // [rsp+20h] [rbp-48h]
  LPSTREAM *ppStm[2]; // [rsp+30h] [rbp-38h] BYREF

  v12 = sub_1800A6F0C(a1, 1, 0x50uLL, (void **)ppStm);
  if ( v12 < 0 )
    return (unsigned int)v12;
  v13 = (__int64)lpWideCharStr;
  v14 = ppStm[0];
  if ( lpWideCharStr )
  {
    v15 = a5;
    v12 = sub_1805161C4(lpWideCharStr);
  }
  else
  {
    v15 = a5 | 1;
  }
  if ( v12 >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      v12 = sub_180062A10(v13, v11, a7, v16, v19, (char **)v14 + 5);
    }
    if ( v12 >= 0 )
    {
      v12 = CoMarshalInterThreadInterfaceInStream(&stru_1805F5500, a3, v14);
      if ( v12 >= 0 )
      {
        if ( a2 )
          v12 = CoMarshalInterThreadInterfaceInStream(&iid, a2, v14 + 1);
        if ( v12 >= 0 )
        {
          v14[3] = (LPSTREAM)a1;
          *((_DWORD *)v14 + 8) = a4 | 0x4000100;
          *((_DWORD *)v14 + 9) = v15 | 0x800;
          MessagePos = GetMessagePos();
          *((_DWORD *)v14 + 12) = (__int16)MessagePos;
          *((_DWORD *)v14 + 13) = SHIWORD(MessagePos);
          LODWORD(ppStm[0]) = 0;
          v14[9] = (LPSTREAM)ppStm;
          if ( !SHCreateThread(
                  (LPTHREAD_START_ROUTINE)sub_1805149C0,
                  v14,
                  a2 != 0LL ? 106 : 42,
                  (LPTHREAD_START_ROUTINE)sub_180514B70) )
          {
            v12 = sub_180036360();
            if ( v12 != -2147024809 )
              goto LABEL_19;
            if ( !SHCreateThread(
                    (LPTHREAD_START_ROUTINE)sub_1805149C0,
                    v14,
                    0x28u,
                    (LPTHREAD_START_ROUTINE)sub_180514B70) )
            {
              v12 = sub_180036360();
LABEL_19:
              if ( v12 < 0 )
                goto LABEL_21;
            }
          }
          v12 = (int)ppStm[0];
          v14 = 0LL;
        }
      }
    }
  }
LABEL_21:
  if ( v14 )
  {
    sub_1802306DC(v14);
    sub_1802306DC(v14 + 1);
    CoTaskMemFree(v14[2]);
    CoTaskMemFree(v14[5]);
    CoTaskMemFree(v14);
  }
  return (unsigned int)v12;
}
