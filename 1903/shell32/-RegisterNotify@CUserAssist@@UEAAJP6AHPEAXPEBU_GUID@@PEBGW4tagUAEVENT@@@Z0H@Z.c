/*
 * XREFs of ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x180104210
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18008AC60 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800937D0 (DSA_DeleteItem.c)
 *     ?_Lock@CUserAssist@@AEAAJH@Z @ 0x1801042F4 (-_Lock@CUserAssist@@AEAAJH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CUserAssist::RegisterNotify(
        CUserAssist *this,
        int (__high *a2)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        void *a3,
        int a4)
{
  int v8; // ebx
  struct _DSA *v9; // rcx
  int v11; // edi
  void **ItemPtr; // rax
  _QWORD pitem[2]; // [rsp+20h] [rbp-48h] BYREF

  v8 = CUserAssist::_Lock(this, 1);
  if ( v8 >= 0 )
  {
    v9 = (struct _DSA *)*((_QWORD *)this + 4);
    if ( !v9 )
    {
      v9 = g_pfn_DSA_Create(16, 4);
      *((_QWORD *)this + 4) = v9;
      if ( !v9 )
        v8 = -2147024882;
    }
    if ( v8 >= 0 )
    {
      if ( a4 )
      {
        pitem[0] = a2;
        pitem[1] = a3;
        v8 = -2147024882;
        if ( DSA_InsertItem(v9, 0x7FFFFFFF, pitem) >= 0 )
          v8 = 0;
      }
      else
      {
        v8 = -2147024894;
        if ( v9 )
          v11 = *(_DWORD *)v9;
        else
          v11 = 0;
        while ( --v11 >= 0 )
        {
          ItemPtr = (void **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 4), v11);
          if ( ItemPtr && *ItemPtr == a2 && ItemPtr[1] == a3 )
          {
            *ItemPtr = 0LL;
            g_pfn_DSA_DeleteItem(*((HDSA *)this + 4), v11);
            v8 = 0;
            break;
          }
        }
      }
    }
    ReleaseMutex(*((HANDLE *)this + 3));
  }
  return (unsigned int)v8;
}
