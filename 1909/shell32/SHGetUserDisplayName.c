/*
 * XREFs of SHGetUserDisplayName @ 0x1800EAAC0
 * Callers:
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1800EAA38 (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180311840 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x18035EDA4 (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x18037B650 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsSystemUpgradeInProgress @ 0x1800EAC1C (IsSystemUpgradeInProgress.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetUserDisplayName(char *a1, PULONG nSize)
{
  __int64 v4; // rbp
  int LastError; // ebx
  signed int Info; // eax
  char *v7; // r8
  bool v8; // sf
  __int64 v10; // rax
  LPBYTE bufptr; // [rsp+20h] [rbp-248h] BYREF
  DWORD pcbBuffer; // [rsp+28h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( !a1 || !nSize )
    return (unsigned int)-2147024809;
  v4 = *nSize;
  LastError = 0;
  if ( (unsigned int)IsSystemUpgradeInProgress() )
  {
    *(_WORD *)a1 = 0;
    *nSize = 0;
    return (unsigned int)LastError;
  }
  if ( !GetUserNameExW(NameDisplay, (LPWSTR)a1, nSize) )
  {
    pcbBuffer = 257;
    LastError = GetLastError();
    if ( !GetUserNameW(Buffer, &pcbBuffer) )
      return (unsigned int)ResultFromKnownLastError();
    if ( LastError == 1332 )
    {
      Info = NetUserGetInfo(0LL, Buffer, 2u, &bufptr);
      LastError = Info;
      if ( !Info )
      {
        v7 = (char *)*((_QWORD *)bufptr + 8);
        if ( *(_WORD *)v7 )
        {
          LastError = StringCchCopyW(a1, v4, v7);
          if ( LastError >= 0 )
          {
            v10 = -1LL;
            do
              ++v10;
            while ( *(_WORD *)&a1[2 * v10] );
            *nSize = v10 + 1;
          }
        }
        else
        {
          LastError = -2147467259;
        }
        NetApiBufferFree(bufptr);
        goto LABEL_11;
      }
      if ( Info <= 0 )
      {
LABEL_11:
        v8 = LastError < 0;
LABEL_12:
        if ( v8 )
        {
          LastError = StringCchCopyW(a1, v4, (char *)Buffer);
          if ( LastError >= 0 )
            *nSize = pcbBuffer;
        }
        return (unsigned int)LastError;
      }
      LastError = (unsigned __int16)Info;
    }
    else
    {
      v8 = LastError < 0;
      if ( !LastError )
      {
        LastError = -2147467259;
        goto LABEL_11;
      }
      if ( LastError <= 0 )
        goto LABEL_12;
      LastError = (unsigned __int16)LastError;
    }
    LastError |= 0x80070000;
    goto LABEL_11;
  }
  return (unsigned int)LastError;
}
