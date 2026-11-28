/*
 * XREFs of ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x1800918F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008B318 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetBOOL(__int64 a1, int a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v7; // ebx
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // eax
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 104));
  v15 = v3;
  v7 = 0;
  *a3 = 0;
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 != 1 )
              {
                v7 = -2147467259;
                goto LABEL_10;
              }
              v13 = *(unsigned __int8 *)(a1 + 117);
            }
            else
            {
              v13 = *(unsigned __int8 *)(a1 + 116);
            }
          }
          else
          {
            v13 = *(unsigned __int8 *)(a1 + 115);
          }
        }
        else
        {
          v13 = *(unsigned __int8 *)(a1 + 113);
        }
      }
      else
      {
        v13 = *(unsigned __int8 *)(a1 + 114);
      }
    }
    else
    {
      v13 = *(unsigned __int8 *)(a1 + 118);
    }
    *a3 = v13;
  }
  else
  {
    *a3 = *(unsigned __int8 *)(a1 + 112);
  }
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v15);
  return v7;
}
