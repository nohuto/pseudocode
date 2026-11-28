/*
 * XREFs of ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180044748
 * Callers:
 *     ?_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180044654 (-_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180250018 (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x1800366C0 (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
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
  unsigned int v10; // edi
  unsigned int v11; // r15d
  HANDLE v12; // rax
  _DWORD *v13; // rax
  _DWORD *v14; // rbx
  CHANGEREGISTER *v15; // rax
  CHANGEREGISTER *v16; // rbp
  BOOL IsValid; // ebx
  int v19; // [rsp+58h] [rbp+10h]

  v19 = (int)a2;
  v10 = 0;
  v11 = ILGetSizeAndDepth(Src, 0LL);
  if ( v11 + 48 >= 0x30 )
  {
    v12 = SHAllocShared(0LL, v11 + 48, *((_DWORD *)this + 2));
    *(_QWORD *)this = v12;
    if ( v12 )
    {
      v13 = (_DWORD *)SHLockSharedEx(v12, *((unsigned int *)this + 2), 1LL);
      v14 = v13;
      if ( !v13 )
        goto LABEL_10;
      v13[1] = v11 + 48;
      v13[2] = 48;
      *v13 = -558899537;
      v13[3] = v19;
      v13[4] = a3;
      v13[5] = *((_DWORD *)this + 3);
      v13[7] = a5;
      v13[8] = a6;
      v13[6] = a4;
      v13[9] = 0;
      v13[10] = *((_DWORD *)this + 2);
      v13[11] = GetCurrentThreadId();
      if ( Src )
      {
        v14[9] = 48;
        memcpy_0(v14 + 12, Src, v11);
      }
      SHUnlockShared(v14);
      v15 = (CHANGEREGISTER *)SHLockSharedEx(*(_QWORD *)this, *((unsigned int *)this + 2), 0LL);
      v16 = v15;
      if ( !v15 )
        return 1;
      IsValid = CHANGEREGISTER::IsValid(v15);
      SHUnlockShared(v16);
      if ( IsValid )
      {
        return 1;
      }
      else
      {
LABEL_10:
        SHFreeShared(*(HANDLE *)this, *((_DWORD *)this + 2));
        *(_QWORD *)this = 0LL;
      }
    }
  }
  return v10;
}
