/*
 * XREFs of ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x180091A20
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetBOOL(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  int v13; // ebx
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, (RTL_SRWLOCK *)(a1 + 104));
  v6 = 0;
  *a3 = 0;
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v13 = v10 - 1;
            if ( v13 )
            {
              if ( v13 != 1 )
              {
                v6 = -2147467259;
                goto LABEL_8;
              }
              v11 = *(unsigned __int8 *)(a1 + 117);
            }
            else
            {
              v11 = *(unsigned __int8 *)(a1 + 116);
            }
          }
          else
          {
            v11 = *(unsigned __int8 *)(a1 + 115);
          }
        }
        else
        {
          v11 = *(unsigned __int8 *)(a1 + 113);
        }
      }
      else
      {
        v11 = *(unsigned __int8 *)(a1 + 114);
      }
    }
    else
    {
      v11 = *(unsigned __int8 *)(a1 + 118);
    }
    *a3 = v11;
  }
  else
  {
    *a3 = *(unsigned __int8 *)(a1 + 112);
  }
LABEL_8:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  return v6;
}
