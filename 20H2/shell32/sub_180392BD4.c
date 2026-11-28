/*
 * XREFs of sub_180392BD4 @ 0x180392BD4
 * Callers:
 *     sub_1803903B4 @ 0x1803903B4 (sub_1803903B4.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803441F8 @ 0x1803441F8 (sub_1803441F8.c)
 *     sub_18038F820 @ 0x18038F820 (sub_18038F820.c)
 *     sub_1803950AC @ 0x1803950AC (sub_1803950AC.c)
 *     sub_180397334 @ 0x180397334 (sub_180397334.c)
 *     sub_180564018 @ 0x180564018 (sub_180564018.c)
 */

__int64 __fastcall sub_180392BD4(__int64 a1, IUnknown *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  int v6; // ebx
  LPCWCH *v7; // rdi
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  LPCWCH *v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  sub_1803950AC(L"CItemSidMapping: Looking at ", a2, L" to populate SIDs");
  v4 = sub_1803441F8(0, &pv, &v14);
  v6 = v4;
  if ( v4 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xDu, (__int64)&unk_180638AE0, v4);
  }
  else
  {
    if ( (_DWORD)v14 )
    {
      v7 = (LPCWCH *)pv;
      v8 = (unsigned int)v14;
      do
      {
        if ( v6 < 0 )
          goto LABEL_14;
        sub_18038F820((_QWORD *)(a1 + 32), v5, v7, &v14);
        v9 = v14;
        v6 = sub_180397334(a1 + 32, v14);
        if ( v6 >= 0 )
        {
          v10 = (LPCWCH *)(*(_QWORD *)(a1 + 32) + 8 * v9);
          if ( v10 )
            *v10 = *v7;
        }
        if ( v6 < 0 )
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
            sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xCu, (__int64)&unk_180638AE0, v6);
        }
        else
        {
          *v7 = 0LL;
        }
        if ( v6 < 0 )
LABEL_14:
          LocalFree((HLOCAL)*v7);
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    CoTaskMemFree(pv);
  }
  if ( v6 >= 0 )
  {
    v11 = sub_180564018(0LL, a1 + 16);
    v6 = v11;
    if ( v11 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xFu, (__int64)&unk_180638AE0, v11);
    }
    else
    {
      v12 = sub_180564018(1LL, a1 + 24);
      v6 = v12;
      if ( v12 < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xEu, (__int64)&unk_180638AE0, v12);
        sub_1800444F8((__int64 *)(a1 + 16));
      }
      else
      {
        IUnknown_Set((IUnknown **)(a1 + 8), a2);
      }
    }
  }
  return (unsigned int)v6;
}
