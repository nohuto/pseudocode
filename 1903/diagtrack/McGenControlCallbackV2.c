/*
 * XREFs of McGenControlCallbackV2 @ 0x180004200
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 */

void __fastcall McGenControlCallbackV2(
        LPCGUID a1,
        int a2,
        char a3,
        __int64 a4,
        ULONGLONG a5,
        PEVENT_FILTER_DESCRIPTOR a6,
        unsigned __int16 *a7)
{
  unsigned int v7; // r8d
  unsigned __int8 v8; // cl
  __int64 v9; // rdx
  bool v10; // r11
  int v11; // edx
  int *v12; // rcx
  int v13; // eax
  int v14; // edx
  unsigned __int16 v15; // ax

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        *((_BYTE *)a7 + 40) = a3;
        v7 = 0;
        *((_QWORD *)a7 + 2) = a4;
        *((_QWORD *)a7 + 3) = a5;
        for ( *((_DWORD *)a7 + 9) = 1; v7 < a7[21]; ++v7 )
        {
          v8 = *((_BYTE *)a7 + 40);
          v10 = 0;
          if ( *(_BYTE *)(v7 + *((_QWORD *)a7 + 8)) <= v8 || !v8 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)a7 + 7) + 8LL * v7);
            if ( !v9 || (v9 & *((_QWORD *)a7 + 2)) != 0 && (v9 & *((_QWORD *)a7 + 3)) == *((_QWORD *)a7 + 3) )
              v10 = 1;
          }
          v11 = 1 << (v7 & 0x1F);
          v12 = (int *)(*((_QWORD *)a7 + 6) + 4 * ((unsigned __int64)v7 >> 5));
          v13 = *v12;
          if ( v10 )
            v14 = v13 | v11;
          else
            v14 = v13 & ~v11;
          *v12 = v14;
        }
      }
    }
    else
    {
      v15 = a7[21];
      *((_DWORD *)a7 + 9) = 0;
      *((_BYTE *)a7 + 40) = 0;
      *((_QWORD *)a7 + 2) = 0LL;
      *((_QWORD *)a7 + 3) = 0LL;
      if ( v15 )
        memset_0(*((void **)a7 + 6), 0, 4LL * ((v15 - 1) / 32 + 1));
    }
  }
}
