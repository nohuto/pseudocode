/*
 * XREFs of sub_180469210 @ 0x180469210
 * Callers:
 *     sub_18046D6AC @ 0x18046D6AC (sub_18046D6AC.c)
 * Callees:
 *     sub_180468660 @ 0x180468660 (sub_180468660.c)
 */

__int64 __fastcall sub_180469210(struct DirectUI::Value **a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  struct DirectUI::Value *Graphic; // rax
  struct DirectUI::Value *v5; // rax
  HGDIOBJ ho; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+4Ch] [rbp+14h]

  *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
  v8 = 64;
  v9 = 64;
  v3 = sub_180468660(v2, &v8, &ho);
  if ( v3 >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    *a1 = Graphic;
    if ( !Graphic )
    {
      v5 = DirectUI::Value::CreateGraphic((HBITMAP)ho, 0, 0xFFFFFFFF, 0, 0, 0);
      *a1 = v5;
      if ( !v5 )
      {
        DeleteObject(ho);
        v3 = -2147024882;
        *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
      }
    }
  }
  return (unsigned int)v3;
}
