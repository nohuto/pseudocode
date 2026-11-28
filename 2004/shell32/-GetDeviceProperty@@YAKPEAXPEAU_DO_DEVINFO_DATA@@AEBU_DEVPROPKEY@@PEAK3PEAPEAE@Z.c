/*
 * XREFs of ?GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z @ 0x1805609A0
 * Callers:
 *     ?GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z @ 0x180560AA8 (-GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDeviceProperty(
        void *a1,
        struct _DO_DEVINFO_DATA *a2,
        const struct _DEVPROPKEY *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned __int8 **a6)
{
  unsigned int v6; // eax
  void *v7; // rdi
  unsigned int v8; // ebx
  DWORD LastError; // ebx
  unsigned int Size; // [rsp+70h] [rbp+18h] BYREF
  int Size_4; // [rsp+74h] [rbp+1Ch]

  Size_4 = HIDWORD(a3);
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  Size = 0;
  *a4 = 0;
  while ( 1 )
  {
    if ( v6 != v8 )
    {
      v8 = v6;
      free(v7);
      v7 = malloc(Size);
      if ( !v7 )
      {
        LastError = 14;
        goto LABEL_11;
      }
    }
    if ( (unsigned int)DevObjGetDeviceProperty(a1, a2, &DEVPKEY_Device_Parent, a4, v7, v8, &Size, 0) )
      break;
    if ( GetLastError() != 122 )
    {
      LastError = GetLastError();
      goto LABEL_10;
    }
    v6 = Size;
  }
  *a6 = (unsigned __int8 *)v7;
  *a5 = v8;
  LastError = 0;
LABEL_10:
  if ( !LastError )
    return LastError;
LABEL_11:
  free(v7);
  return LastError;
}
