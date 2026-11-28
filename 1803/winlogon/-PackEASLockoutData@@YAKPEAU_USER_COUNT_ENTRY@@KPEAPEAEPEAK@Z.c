/*
 * XREFs of ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400653B4
 * Callers:
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400654B8 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 */

__int64 __fastcall PackEASLockoutData(
        struct _USER_COUNT_ENTRY *a1,
        unsigned int a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v5; // r15
  DWORD v7; // r12d
  unsigned int v8; // ebp
  unsigned int v9; // esi
  struct _USER_COUNT_ENTRY *v10; // rbx
  unsigned int v11; // r14d
  DWORD v12; // ecx
  int v13; // eax
  unsigned int v14; // ecx
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v16; // r14
  PSID *v17; // rsi
  int v18; // ecx
  __int64 v19; // rax
  DWORD v20; // r12d
  DWORD LengthSid; // ebx

  v4 = 0;
  v5 = a2;
  *a3 = 0LL;
  *a4 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = a1;
    do
    {
      v11 = v8;
      if ( *(_DWORD *)v10 )
      {
        v12 = GetLengthSid(*((PSID *)v10 + 1)) + 4;
        v13 = -1;
        v14 = v8 + v12;
        if ( v14 >= v8 )
          v13 = v14;
        v8 = v13;
        if ( v14 < v11 )
          return 534;
      }
      ++v9;
      v10 = (struct _USER_COUNT_ENTRY *)((char *)v10 + 16);
    }
    while ( v9 < (unsigned int)v5 );
    if ( v8 )
    {
      ProcessHeap = GetProcessHeap();
      v16 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, v8);
      if ( v16 )
      {
        v17 = (PSID *)((char *)a1 + 8);
        do
        {
          v18 = *((_DWORD *)v17 - 2);
          if ( v18 )
          {
            v19 = v7;
            v20 = v7 + 4;
            *(_DWORD *)&v16[v19] = v18;
            LengthSid = GetLengthSid(*v17);
            memcpy_0(&v16[v20], *v17, LengthSid);
            v7 = LengthSid + v20;
          }
          v17 += 2;
          --v5;
        }
        while ( v5 );
        *a4 = v8;
        *a3 = v16;
      }
      else
      {
        return 14;
      }
    }
  }
  return v4;
}
