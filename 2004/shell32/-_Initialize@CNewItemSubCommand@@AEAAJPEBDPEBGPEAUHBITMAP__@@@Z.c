/*
 * XREFs of ?_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@@Z @ 0x1804C9A88
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CA6D4 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800AA9BC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::_Initialize(CNewItemSubCommand *this, const char *a2, char *a3, HBITMAP a4)
{
  int v7; // edi
  HANDLE v8; // rsi
  void *v9; // rcx

  v7 = StringCchCopyA((char *)this + 548, 64LL, a2);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW((char *)this + 28, 260LL, a3);
    if ( v7 >= 0 )
    {
      v8 = CopyImage(a4, 0, 0, 0, 0x2000u);
      if ( v8 )
      {
        v9 = (void *)*((_QWORD *)this + 77);
        *((_QWORD *)this + 77) = 0LL;
        if ( v9 )
          DeleteObject(v9);
        *((_QWORD *)this + 77) = v8;
      }
    }
  }
  return (unsigned int)v7;
}
