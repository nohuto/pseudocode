/*
 * XREFs of sub_14000AE74 @ 0x14000AE74
 * Callers:
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 *     sub_140053138 @ 0x140053138 (sub_140053138.c)
 *     sub_1400536B0 @ 0x1400536B0 (sub_1400536B0.c)
 *     sub_1400537BC @ 0x1400537BC (sub_1400537BC.c)
 *     sub_140053ACC @ 0x140053ACC (sub_140053ACC.c)
 *     sub_140053CC8 @ 0x140053CC8 (sub_140053CC8.c)
 * Callees:
 *     sub_14000AD10 @ 0x14000AD10 (sub_14000AD10.c)
 *     sub_14000CA80 @ 0x14000CA80 (sub_14000CA80.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000AE74(__int64 a1, HKEY *a2)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v7; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  hKey = 0LL;
  v5 = sub_14000CA80(*(_DWORD *)(v3 + 88));
  if ( !v5 )
  {
    v5 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, 0LL, 0, 0LL, 1u, 0xF003Fu, 0LL, &hKey, 0LL);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, 0LL);
  }
  if ( v5 )
  {
    v9 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v10 = 53LL;
LABEL_12:
      sub_140055C28(v9[2], v10, &unk_14008AE30, v5);
    }
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( !v7 || (v5 = sub_14000AD10(hKey, *(_QWORD *)(v7 + 160))) == 0 )
    {
      *a2 = hKey;
      return v5;
    }
    v9 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v10 = 54LL;
      goto LABEL_12;
    }
  }
  return v5;
}
