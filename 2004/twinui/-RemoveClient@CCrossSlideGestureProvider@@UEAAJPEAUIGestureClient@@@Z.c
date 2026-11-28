/*
 * XREFs of ?RemoveClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x18027D900
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800B855B (memmove_0.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::RemoveClient(
        CCrossSlideGestureProvider *this,
        struct IGestureClient *a2)
{
  unsigned __int64 v2; // r8
  unsigned int v3; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rax
  struct IGestureClient **v7; // rcx

  v2 = *((_QWORD *)this + 35);
  v3 = 0;
  v5 = 0LL;
  if ( v2 )
  {
    v6 = *((_QWORD *)this + 34);
    while ( 1 )
    {
      v7 = (struct IGestureClient **)(v6 + 8 * v5);
      if ( *v7 == a2 )
        break;
      if ( ++v5 >= v2 )
        return (unsigned int)-2147319765;
    }
    if ( v5 < v2 )
    {
      if ( v5 != v2 - 1 )
      {
        memmove_0(v7, v7 + 1, 8 * (v2 - v5) - 8);
        v2 = *((_QWORD *)this + 35);
      }
      *((_QWORD *)this + 35) = v2 - 1;
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
