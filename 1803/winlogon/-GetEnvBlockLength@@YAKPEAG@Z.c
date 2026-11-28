/*
 * XREFs of ?GetEnvBlockLength@@YAKPEAG@Z @ 0x140058F6C
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140058390 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetEnvBlockLength(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // r8
  unsigned int v2; // edx
  __int64 v3; // rax

  v1 = a1;
  v2 = 0;
  if ( a1 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a1[v3] );
    while ( 1 )
    {
      ++v2;
      if ( !(_DWORD)v3 )
        break;
      v2 += v3;
      v1 += (unsigned int)(v3 + 1);
      v3 = -1LL;
      do
        ++v3;
      while ( v1[v3] );
    }
  }
  return v2;
}
