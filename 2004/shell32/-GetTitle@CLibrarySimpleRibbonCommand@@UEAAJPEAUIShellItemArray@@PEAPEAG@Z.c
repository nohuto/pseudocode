/*
 * XREFs of ?GetTitle@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804EE780
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800192F4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetTitle(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v3; // edx
  unsigned int v4; // r9d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rdx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  void *v16; // [rsp+20h] [rbp-18h]

  v3 = *((_DWORD *)this + 4);
  v4 = 0;
  if ( v3 > 6 )
  {
    v10 = v3 - 7;
    if ( !v10 )
    {
      v9 = 34593LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v9 = 29990LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v9 = 29984LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v9 = 30000LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v9 = 29998LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    if ( v14 == 1 )
    {
      v9 = 29999LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
  }
  else
  {
    if ( v3 == 6 )
    {
      v9 = 34610LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    if ( !v3 )
    {
      v9 = 34602LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    v5 = v3 - 1;
    if ( !v5 )
    {
      v9 = 34608LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      v9 = 34612LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      v9 = 34618LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v9 = 34604LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
    if ( v8 == 1 )
    {
      v9 = 34606LL;
      return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                             g_hinst,
                             v9,
                             (unsigned __int16)a3,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                             v16,
                             (char *)a3);
    }
  }
  return v4;
}
