/*
 * XREFs of sub_1800C65B8 @ 0x1800C65B8
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     SignalFileOpen @ 0x1800C1B10 (SignalFileOpen.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     SHAlloc @ 0x1800C1600 (SHAlloc.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

HANDLE __fastcall sub_1800C65B8(unsigned int a1, ITEMIDLIST *a2)
{
  char *v2; // rbx
  HANDLE EventW; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // r12d
  char *v9; // rax
  _QWORD *v10; // rcx
  char *v11; // rax

  v2 = (char *)qword_1806D9F38;
  EventW = 0LL;
  while ( v2 )
  {
    if ( ILIsEqual((LPCITEMIDLIST)(v2 + 28), a2) )
    {
      EventW = (HANDLE)*((_QWORD *)v2 + 2);
      break;
    }
    v2 = (char *)*((_QWORD *)v2 + 1);
  }
  if ( (a1 & 1) == 0 )
  {
LABEL_4:
    if ( !v2 )
      return EventW;
    goto LABEL_18;
  }
  if ( v2 )
  {
LABEL_18:
    if ( (a1 & 4) != 0 )
      ++*((_DWORD *)v2 + 6);
    if ( (a1 & 8) != 0 )
      SetEvent(EventW);
    if ( (a1 & 2) != 0 )
      --*((_DWORD *)v2 + 6);
    if ( (a1 & 1) == 0 && !*((_DWORD *)v2 + 6) )
    {
      if ( qword_1806D9F38 == v2 )
      {
        qword_1806D9F38 = (LPVOID)*((_QWORD *)v2 + 1);
      }
      else
      {
        v10 = qword_1806D9F38;
        if ( qword_1806D9F38 )
        {
          do
          {
            v11 = (char *)v10[1];
            if ( v11 == v2 )
              break;
            v10 = (_QWORD *)v10[1];
          }
          while ( v11 );
          if ( v10 )
            v10[1] = *((_QWORD *)v2 + 1);
        }
      }
      CloseHandle(*((HANDLE *)v2 + 2));
      CoTaskMemFree(v2);
      return 0LL;
    }
    return EventW;
  }
  v7 = 0;
  if ( a2 )
    v7 = sub_18004C818(a2, 0LL);
  v8 = -1;
  if ( v7 + 32 >= v7 )
    v8 = v7 + 32;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  if ( EventW )
  {
    if ( v7 + 32 >= v7 )
    {
      v9 = (char *)SHAlloc(v8);
      v2 = v9;
      if ( v9 )
      {
        *(_DWORD *)v9 = v8;
        *((_DWORD *)v9 + 6) = (a1 >> 2) & 1;
        *((_QWORD *)v9 + 2) = EventW;
        memcpy(v9 + 28, a2, v7);
        *((_QWORD *)v2 + 1) = qword_1806D9F38;
        qword_1806D9F38 = v2;
        goto LABEL_4;
      }
    }
  }
  return EventW;
}
