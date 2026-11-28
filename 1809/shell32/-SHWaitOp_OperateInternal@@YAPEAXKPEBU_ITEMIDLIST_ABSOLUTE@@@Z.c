/*
 * XREFs of ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CB118
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SignalFileOpen @ 0x1800B24B0 (SignalFileOpen.c)
 * Callees:
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     SHAlloc @ 0x1800C7CB0 (SHAlloc.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 */

HANDLE __fastcall SHWaitOp_OperateInternal(unsigned int a1, const ITEMIDLIST *a2)
{
  char *v2; // rbx
  HANDLE EventW; // rdi
  unsigned int v7; // ebp
  unsigned int v8; // r12d
  char *v9; // rax
  _QWORD *v10; // rcx
  char *v11; // rax

  v2 = (char *)g_pwfiHead;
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
      if ( g_pwfiHead == v2 )
      {
        g_pwfiHead = (LPVOID)*((_QWORD *)v2 + 1);
      }
      else
      {
        v10 = g_pwfiHead;
        if ( g_pwfiHead )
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
    v7 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a2, 0LL);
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
        memcpy_0(v9 + 28, a2, v7);
        *((_QWORD *)v2 + 1) = g_pwfiHead;
        g_pwfiHead = v2;
        goto LABEL_4;
      }
    }
  }
  return EventW;
}
