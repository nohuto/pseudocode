/*
 * XREFs of ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180061650
 * Callers:
 *     SHChangeNotifyRegister @ 0x1800613D0 (SHChangeNotifyRegister.c)
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027DB9C (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x180063A7C (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 */

__int64 __fastcall CChangeRegistration::_Init(
        CChangeRegistration *this,
        HWND a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const struct _ITEMIDLIST_ABSOLUTE *Src)
{
  unsigned int v7; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rcx
  unsigned int v12; // ebp
  DWORD v13; // r14d
  HANDLE v14; // rax
  _DWORD *v15; // rax
  _DWORD *v16; // rbx
  CHANGEREGISTER *v17; // rax
  CHANGEREGISTER *v18; // rbp
  int IsValid; // ebx
  int v21; // [rsp+58h] [rbp+10h]

  v21 = (int)a2;
  v7 = 0;
  v9 = Src;
  v12 = 0;
  if ( Src )
  {
    v12 = 2;
    do
    {
      if ( !*(_WORD *)v9 )
        break;
      v12 += *(unsigned __int16 *)v9;
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v9 + *(unsigned __int16 *)v9);
    }
    while ( v9 );
  }
  v13 = v12 + 48;
  if ( v12 < 0xFFFFFFD0 )
  {
    v14 = SHAllocShared(0LL, v13, *((_DWORD *)this + 2));
    *(_QWORD *)this = v14;
    if ( v14 )
    {
      v15 = (_DWORD *)SHLockSharedEx(v14, *((unsigned int *)this + 2), 1LL);
      v16 = v15;
      if ( !v15 )
        goto LABEL_14;
      v15[1] = v13;
      v15[2] = 48;
      *v15 = -558899537;
      v15[3] = v21;
      v15[4] = a3;
      v15[5] = *((_DWORD *)this + 3);
      v15[7] = a5;
      v15[8] = a6;
      v15[6] = a4;
      v15[9] = 0;
      v15[10] = *((_DWORD *)this + 2);
      v15[11] = GetCurrentThreadId();
      if ( Src )
      {
        v16[9] = 48;
        memcpy_0(v16 + 12, Src, v12);
      }
      SHUnlockShared(v16);
      v17 = (CHANGEREGISTER *)SHLockSharedEx(*(_QWORD *)this, *((unsigned int *)this + 2), 0LL);
      v18 = v17;
      if ( !v17 )
        return 1;
      IsValid = CHANGEREGISTER::IsValid(v17);
      SHUnlockShared(v18);
      if ( IsValid )
      {
        return 1;
      }
      else
      {
LABEL_14:
        SHFreeShared(*(HANDLE *)this, *((_DWORD *)this + 2));
        *(_QWORD *)this = 0LL;
      }
    }
  }
  return v7;
}
